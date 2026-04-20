/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::enable
 * Entry: 000f3058
 * Naming: semantic
 */


/* dice::ref2::world::Kit::enable() */

undefined8 __thiscall dice::ref2::world::Kit::enable(Kit *this)

{
  int iVar1;
  char cVar4;
  undefined8 uVar2;
  int iVar3;
  
  cVar4 = (**(code **)(*(int *)this + 0x11c))();
  if (cVar4 == '\0') {
    Item::enable((Item *)this);
    iVar1 = *(int *)(this + 0x4c);
    iVar3 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (iVar3 != 0) {
      (**(code **)(*objectManager + 200))((double)*(float *)(iVar1 + 0x1ac),objectManager,this,0x16)
      ;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


