/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a23f
 * Entry: 0056a23f
 * Naming: address-based
 */


void FUN_0056a23f(void)

{
  ushort *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 1000) != -1) {
    iVar2 = (**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000));
    if (iVar2 != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x4c) + 0x52c) != '\0') {
        puVar1 = (ushort *)(in_ECX + 0x416);
        *puVar1 = *puVar1 ^ ((ushort)*(byte *)(in_ECX + 0x594) << 8 ^ *puVar1) & 0x1f00;
        return;
      }
      *(byte *)(in_ECX + 0x417) = *(byte *)(in_ECX + 0x417) & 0xe0;
    }
  }
  return;
}


