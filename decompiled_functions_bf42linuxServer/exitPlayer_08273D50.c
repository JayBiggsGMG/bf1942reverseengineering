// Original: exitPlayer
// Cleaned: exitPlayer
// Address: 0x08273D50


/* dice::ref2::world::BFSoldier::exitPlayer() */

undefined4 __thiscall dice::ref2::world::BFSoldier::exitPlayer(BFSoldier *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(IPlayer **)(this + 1000) != (IPlayer *)0x0) {
    iVar1 = bf::getBFPlayer(*(IPlayer **)(this + 1000));
    (**(code **)(**(int **)(this + 1000) + 0x40))
              (*(undefined4 *)(this + 1000),*(undefined4 *)(iVar1 + 0x74),0xffffffff);
    *(undefined4 *)(this + 1000) = 0;
    uVar2 = setFirstPerson(this,false);
    if (*(int *)(this + 0x3b8) != -1) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),uVar2,uVar2);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IItemObject,this,this);
        (**(code **)(*piVar3 + 0x28))(piVar3);
      }
    }
  }
  return 0;
}

