// Function: FUN_004bba50
// Address: 004bba50


void __fastcall FUN_004bba50(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*(int **)(param_1 + 0x34) != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 8))(DAT_008dcbe0),
     piVar1 != (int *)0x0)) {
    uVar4 = DAT_008de478;
    (**(code **)(*piVar1 + 0x78))(DAT_008de478);
    piVar1 = (int *)FUN_00413430(uVar4);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcc64), piVar1 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))();
      iVar3 = (**(code **)(*piVar2 + 0x18))();
      if (iVar3 == DAT_008dcd80) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x004bbabd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x2c))();
        return;
      }
    }
  }
  return;
}


