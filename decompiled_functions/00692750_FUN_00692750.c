// Function: FUN_00692750
// Address: 00692750


int __thiscall FUN_00692750(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < *(short *)(param_1 + 0x22)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + (*(short *)(param_1 + 0x2c) + iVar1) * 4) =
           *(undefined4 *)(param_2 + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(param_1 + 0x22));
  }
  iVar2 = (int)*(short *)(param_1 + 0x20) * (int)*(short *)(param_1 + 0x22);
  iVar1 = (int)(short)(*(short *)(param_1 + 0x2c) + *(short *)(param_1 + 0x22));
  *(short *)(param_1 + 0x2c) = (short)(iVar1 % iVar2);
  return iVar1 / iVar2;
}


