/*
 * Program: BF1942_r.exe
 * Function: FUN_008bc9a5
 * Entry: 008bc9a5
 * Naming: address-based
 */


undefined4 FUN_008bc9a5(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_10 [12];
  
  puVar3 = (undefined4 *)thunk_FUN_0046e4f4(local_10,*(int *)(in_ECX + 0x138) + 8);
  uVar1 = puVar3[2];
  uVar2 = puVar3[1];
  *param_2 = *puVar3;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  return 1;
}


