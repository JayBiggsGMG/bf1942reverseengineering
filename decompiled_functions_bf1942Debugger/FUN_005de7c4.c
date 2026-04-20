/*
 * Program: BF1942_r.exe
 * Function: FUN_005de7c4
 * Entry: 005de7c4
 * Naming: address-based
 */


void FUN_005de7c4(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)thunk_FUN_004202ba();
  if ((piVar2 != (int *)0x0) &&
     ((piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(), piVar2 == (int *)0x0 ||
      ((cVar1 = (**(code **)(*piVar2 + 0x50))(), cVar1 == '\0' &&
       (cVar1 = (**(code **)(*piVar2 + 0x58))(), cVar1 == '\0')))))) {
    thunk_FUN_00420276();
    do {
      piVar2 = (int *)thunk_FUN_0046fa67(0xc4c2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc4e0);
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
      iVar3 = (**(code **)(*piVar2 + 0x18))();
    } while (iVar3 != 0x94b1);
    (**(code **)(*piVar2 + 0x10))(0x3f800000);
  }
  return;
}


