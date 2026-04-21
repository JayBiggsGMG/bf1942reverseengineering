// Function: FUN_006681a0
// Address: 006681a0


int __thiscall FUN_006681a0(int param_1,float param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(float *)(param_1 + 0x44) <= param_2) {
    if ((param_2 <= *(float *)(param_1 + 0x48)) ||
       (*(float *)(param_1 + 0x48) = param_2, *(char *)(param_1 + 0x4c) != '\0')) goto LAB_00668217;
    iVar2 = 0;
    if (0 < *(short *)(param_1 + 0x2c)) {
      do {
        *(float *)(*(int *)(param_1 + 0x28) + iVar2 * 4) = param_2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(short *)(param_1 + 0x2c));
    }
  }
  else {
    *(float *)(param_1 + 0x44) = param_2;
    if (*(char *)(param_1 + 0x4c) != '\0') goto LAB_00668217;
    iVar2 = 0;
    if (0 < *(short *)(param_1 + 0x2c)) {
      do {
        *(float *)(*(int *)(param_1 + 0x28) + iVar2 * 4) = param_2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(short *)(param_1 + 0x2c));
    }
  }
  *(undefined1 *)(param_1 + 0x4c) = 1;
LAB_00668217:
  *(float *)(*(int *)(param_1 + 0x28) + *(short *)(param_1 + 0x42) * 4) = param_2;
  sVar1 = *(short *)(param_1 + 0x42) + 1;
  *(short *)(param_1 + 0x42) = sVar1 % *(short *)(param_1 + 0x2c);
  return (int)sVar1 / (int)*(short *)(param_1 + 0x2c);
}


