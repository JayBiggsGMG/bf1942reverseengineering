/*
 * Program: BF1942_r.exe
 * Function: FUN_00730176
 * Entry: 00730176
 * Naming: address-based
 */


int FUN_00730176(float param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x44) <= param_1) {
    if (param_1 <= *(float *)(in_ECX + 0x48)) goto LAB_007301d2;
    iVar2 = 0;
    *(float *)(in_ECX + 0x48) = param_1;
    if (*(char *)(in_ECX + 0x4c) != '\0') goto LAB_007301d2;
    if (0 < *(short *)(in_ECX + 0x2c)) {
      do {
        *(float *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) = param_1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(short *)(in_ECX + 0x2c));
    }
  }
  else {
    iVar2 = 0;
    *(float *)(in_ECX + 0x44) = param_1;
    if (*(char *)(in_ECX + 0x4c) != '\0') goto LAB_007301d2;
    if (0 < *(short *)(in_ECX + 0x2c)) {
      do {
        *(float *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) = param_1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(short *)(in_ECX + 0x2c));
    }
  }
  *(undefined1 *)(in_ECX + 0x4c) = 1;
LAB_007301d2:
  *(float *)(*(int *)(in_ECX + 0x28) + *(short *)(in_ECX + 0x42) * 4) = param_1;
  sVar1 = *(short *)(in_ECX + 0x42) + 1;
  *(short *)(in_ECX + 0x42) = sVar1 % *(short *)(in_ECX + 0x2c);
  return (int)sVar1 / (int)*(short *)(in_ECX + 0x2c);
}


