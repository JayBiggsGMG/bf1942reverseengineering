/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::getSector
 * Entry: 0065b2dc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::getSector() const */

ulonglong __thiscall dice::bf::ai::AIObjectMobile::getSector(AIObjectMobile *this)

{
  int *piVar2;
  ulonglong uVar1;
  
  piVar2 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,0xeaa654fb,0xeaa654fb);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_00986f71,&DAT_00986f71);
      if ((uVar1 & 0xffffffff) == 0) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


