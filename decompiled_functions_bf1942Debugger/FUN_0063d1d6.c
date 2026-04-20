/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d1d6
 * Entry: 0063d1d6
 * Naming: address-based
 */


int FUN_0063d1d6(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_28 [7];
  undefined1 local_c [8];
  
  uVar2 = FUN_0063d36f();
  local_28[0] = *param_1;
  FUN_0063d221(uVar2);
  piVar3 = (int *)FUN_0063d383(local_c,local_28);
  iVar1 = *piVar3;
  FUN_00639df6();
  FUN_00639df6();
  return iVar1 + 0x10;
}


