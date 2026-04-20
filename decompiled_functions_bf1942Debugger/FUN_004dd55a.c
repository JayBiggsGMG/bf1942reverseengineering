/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd55a
 * Entry: 004dd55a
 * Naming: address-based
 */


undefined4 FUN_004dd55a(undefined1 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 uStack00000007;
  undefined1 local_8 [4];
  
  uStack00000007 = param_1;
  piVar1 = (int *)FUN_004dcc04(local_8,&stack0x00000007);
  if (*piVar1 == *(int *)(in_ECX + 0x150)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}


