/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::mags
 * Entry: 000eaa4c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000eab44) */
/* dice::ref2::world::FireArms::mags() */

longlong __thiscall dice::ref2::world::FireArms::mags(FireArms *this)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  FireArms *this_00;
  int iVar4;
  
  lVar1 = (longlong)(int)this;
  iVar4 = *(int *)(this + 0x4c);
  if (*(int *)(iVar4 + 1000) == -1) {
    lVar1 = lVar1 + 0x184;
  }
  else if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    if (this == (FireArms *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)this + 8))(lVar1,&DAT_0000c378);
    }
    while (piVar3 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
      if (piVar2 != (int *)0x0) goto LAB_000eab38;
      piVar3 = (int *)piVar3[0x14];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
    piVar2 = (int *)0x0;
LAB_000eab38:
    if ((((piVar2 == (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49d), piVar3 == (int *)0x0))
        || (this_00 = (FireArms *)
                      (**(code **)(*piVar3 + 0x14))(piVar3,*(undefined4 *)(iVar4 + 1000)),
           this_00 == (FireArms *)0x0)) ||
       ((iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar4 != 0x9497 &&
        (iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar4 != 0x9494)))) {
      lVar1 = lVar1 + 0x184;
    }
    else {
      *(FireArms **)(this + 0x2a8) = this_00;
      lVar1 = mags(this_00);
    }
  }
  else {
    lVar1 = mags(*(FireArms **)(this + 0x2a8));
  }
  return lVar1;
}


