// Function: FUN_00627900
// Address: 00627900


int __thiscall FUN_00627900(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint local_10;
  int local_c;
  int local_8;
  
  if ((*(char *)(param_1 + 0x1c) == '\0') && (param_2 != 0)) {
    if (*(int *)(param_1 + 0x44) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44)) / 0x1c;
    }
    if (0 < local_8) {
      local_c = 0;
      do {
        iVar4 = 0;
        iVar1 = local_c + 0xc + *(int *)(param_1 + 0x44);
        for (local_10 = 0;
            (iVar2 = *(int *)(iVar1 + 4), iVar2 != 0 &&
            (local_10 < (uint)((*(int *)(iVar1 + 8) - iVar2) / 0x12))); local_10 = local_10 + 1) {
          iVar2 = (uint)*(ushort *)(iVar2 + iVar4) * 2;
          sVar3 = *(short *)(iVar2 + *(int *)(param_1 + 0x24));
          if (sVar3 == -1) {
            sVar3 = FUN_00611220(*(undefined2 *)(*(int *)(param_1 + 0x34) + iVar2));
            if (sVar3 == -1) {
              *(undefined2 *)(iVar2 + *(int *)(param_1 + 0x24)) = 0xfffe;
            }
            else {
              *(short *)(iVar2 + *(int *)(param_1 + 0x24)) = sVar3;
            }
          }
          *(short *)(*(int *)(iVar1 + 4) + iVar4) = sVar3;
          iVar4 = iVar4 + 0x12;
        }
        local_c = local_c + 0x1c;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return param_1 + 0x40;
  }
  return param_1 + 0x40;
}


