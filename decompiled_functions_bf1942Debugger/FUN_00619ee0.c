/*
 * Program: BF1942_r.exe
 * Function: FUN_00619ee0
 * Entry: 00619ee0
 * Naming: address-based
 */


void FUN_00619ee0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (((param_1 < *(uint *)(in_ECX + 0x24cc)) && (iVar2 = FUN_00617cc5(in_ECX,param_1), iVar2 != 0))
     && (piVar1 = (int *)(iVar2 + 0x38), *piVar1 != 0)) {
    FUN_006198a4(piVar1);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_006a0daf();
      thunk_FUN_00494f3a(iVar2);
    }
    *piVar1 = 0;
  }
  return;
}


