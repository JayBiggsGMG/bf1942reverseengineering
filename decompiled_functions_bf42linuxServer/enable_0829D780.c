// Original: enable
// Cleaned: enable
// Address: 0x0829D780


/* dice::ref2::world::Kit::enable() */

undefined4 __thiscall dice::ref2::world::Kit::enable(Kit *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar2 = (**(code **)(*(int *)this + 0x104))(this);
  uVar4 = 0;
  if (cVar2 == '\0') {
    Item::enable((Item *)this);
    iVar1 = *(int *)(this + 0x4c);
    iVar3 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
    if (iVar3 != 0) {
      (**(code **)(*objectManager + 200))(objectManager,this,0x16,*(undefined4 *)(iVar1 + 0x16c));
    }
    uVar4 = 1;
  }
  return uVar4;
}

