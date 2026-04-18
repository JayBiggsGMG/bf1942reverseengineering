// Function: FUN_007dc690
// Address: 007dc690


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007dc690(int param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = _DAT_008c41ac;
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      return;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
    *(float *)(param_2 + 0xc) = ((float)iVar1 / param_4) * param_3;
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_2 + 8) = _DAT_008c41ac;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    return;
  }
  *(float *)(param_2 + 8) = ((float)*(int *)(param_1 + 0x1c) / param_4) * param_3;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return;
}


