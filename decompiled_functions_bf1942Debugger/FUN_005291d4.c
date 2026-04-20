/*
 * Program: BF1942_r.exe
 * Function: FUN_005291d4
 * Entry: 005291d4
 * Naming: address-based
 */


void FUN_005291d4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0xc4c2;
  thunk_FUN_00420276(0xc4c2);
  piVar1 = (int *)thunk_FUN_0046fa67(uVar4);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 8))(0xc4e0), piVar1 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))();
    iVar3 = (**(code **)(*piVar2 + 0x18))();
    if (iVar3 == 0x94b2) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x00529229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x2c))();
      return;
    }
  }
  return;
}


