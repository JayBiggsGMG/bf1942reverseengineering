/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::exitPlayer
 * Entry: 000ccb3c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::exitPlayer() */

undefined8 __thiscall dice::ref2::world::BFSoldier::exitPlayer(BFSoldier *this)

{
  int iVar1;
  int *piVar2;
  
  if (*(IPlayer **)(this + 0x3f8) != (IPlayer *)0x0) {
    iVar1 = bf::getBFPlayer(*(IPlayer **)(this + 0x3f8));
    (**(code **)(**(int **)(this + 0x3f8) + 0x40))
              (*(int **)(this + 0x3f8),*(undefined4 *)(iVar1 + 0x84),0xffffffffffffffff);
    *(undefined4 *)(this + 0x3f8) = 0;
    setFirstPerson(this,0);
    if ((*(int *)(this + 0x3c8) != -1) &&
       (piVar2 = (int *)(**(code **)(*(int *)this + 0x104))(this), piVar2 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49c);
      (**(code **)(*piVar2 + 0x28))();
    }
  }
  return 0;
}


