/*
 * Program: BF1942_r.exe
 * Function: FUN_004f9f76
 * Entry: 004f9f76
 * Naming: address-based
 */


uint FUN_004f9f76(undefined4 *param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)((uint)(*(int *)(in_ECX + 0x10) / *(int *)(in_ECX + 0x14)) >> 8),1);
    puVar3 = (undefined4 *)
             ((*(int *)(in_ECX + 0x10) % *(int *)(in_ECX + 0x14)) * 0xd0 + *(int *)(in_ECX + 0x20));
    for (iVar2 = 0x34; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
  }
  return uVar1;
}


