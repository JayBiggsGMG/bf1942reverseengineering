// Function: FUN_007d10b0
// Address: 007d10b0


void __thiscall
FUN_007d10b0(int param_1,uint param_2,uint param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x54) != 0) &&
       (param_2 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4), iVar1 != 0)) &&
     (((*(int *)(iVar1 + 8) != 0 &&
       (param_3 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2))) &&
      (iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_3 * 4), iVar1 != 0)))) {
    *param_4 = *(undefined4 *)(iVar1 + 0x3c);
    *param_5 = *(undefined4 *)(iVar1 + 0x40);
    *param_6 = *(undefined4 *)(iVar1 + 0x44);
    *param_7 = *(undefined4 *)(iVar1 + 0x48);
  }
  return;
}


