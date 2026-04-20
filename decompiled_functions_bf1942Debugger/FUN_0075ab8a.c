/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ab8a
 * Entry: 0075ab8a
 * Naming: address-based
 */


void FUN_0075ab8a(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [12];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar3 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_14 = *param_3;
  uStack_10 = param_3[1];
  uStack_c = param_3[2];
  puVar1 = local_44;
  puVar3 = in_ECX + 3;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  return;
}


