// Function: FUN_007d0c60
// Address: 007d0c60


undefined4 __thiscall
FUN_007d0c60(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x60) < 1) {
    return 1;
  }
  do {
    if ((*(int *)(param_1 + 0x54) == 0) ||
       ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) <= uVar4)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + uVar4 * 4);
    }
    iVar3 = 0;
    if (iVar2 != 0) {
      for (piVar1 = *(int **)(iVar2 + 8); piVar1 != *(int **)(iVar2 + 0xc); piVar1 = piVar1 + 1) {
        if (iVar3 == param_2) {
          iVar2 = *piVar1;
          *(undefined4 *)(iVar2 + 100) = param_3;
          *(undefined4 *)(iVar2 + 0x68) = param_4;
          *(undefined4 *)(iVar2 + 0x6c) = param_5;
          *(undefined4 *)(iVar2 + 0x70) = param_6;
          *(undefined4 *)(iVar2 + 0x78) = param_7;
          *(undefined4 *)(iVar2 + 0x7c) = param_8;
          *(undefined1 *)(iVar2 + 0x61) = 1;
          *(undefined4 *)(iVar2 + 0x74) = param_9;
          *(undefined4 *)(iVar2 + 0x80) = param_10;
          return 1;
        }
        iVar3 = iVar3 + 1;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < *(int *)(param_1 + 0x60));
  return 1;
}


