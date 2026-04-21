/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::immediateDestroy
 * Entry: 0015809c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x001580e8) */
/* dice::ref2::world::PlayerControlObject::immediateDestroy() */

void __thiscall dice::ref2::world::PlayerControlObject::immediateDestroy(PlayerControlObject *this)

{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)(this + 0x128) == 0) && (piVar2 = *(int **)(this + 0x50), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar1 != (int *)0x0) goto LAB_00158178;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_00158178:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(piVar1,0);
    }
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


