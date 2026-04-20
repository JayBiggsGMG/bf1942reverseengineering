/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c3fd
 * Entry: 0070c3fd
 * Naming: address-based
 */


void FUN_0070c3fd(undefined4 *param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  puVar3 = (undefined4 *)(in_ECX + 0x50);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  cVar1 = thunk_FUN_0046e1a8(&local_10);
  if (cVar1 == '\0') {
    *(float *)(in_ECX + 0x50) = *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x14);
    *(float *)(in_ECX + 100) = *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 100);
    *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x78);
  }
  return;
}


