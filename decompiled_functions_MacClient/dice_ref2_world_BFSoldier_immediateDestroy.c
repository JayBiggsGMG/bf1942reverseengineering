/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::immediateDestroy
 * Entry: 000ccc18
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000ccc4c) */
/* dice::ref2::world::BFSoldier::immediateDestroy() */

void __thiscall dice::ref2::world::BFSoldier::immediateDestroy(BFSoldier *this)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0x50);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar1 != (int *)0x0) goto LAB_000cccdc;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_000cccdc:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(piVar1,0);
    }
  }
  (**(code **)(*objectManager + 0x90))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


