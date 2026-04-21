/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getFireArmsTransformation
 * Entry: 000eaf28
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getFireArmsTransformation() */

void __thiscall dice::ref2::world::FireArms::getFireArmsTransformation(FireArms *this)

{
  int *piVar1;
  int *piVar2;
  
  if (*(char *)(*(int *)(this + 0x4c) + 0x2dc) != '\0') {
    if (this == (FireArms *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar1 != (int *)0x0) goto LAB_000eaff8;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_000eaff8:
    if ((piVar1 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(), piVar2 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
      (**(code **)(*piVar2 + 0x38))();
      return;
    }
  }
  (**(code **)(*(int *)this + 0x38))(this);
  return;
}


