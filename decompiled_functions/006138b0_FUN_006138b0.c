// Function: FUN_006138b0
// Address: 006138b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006138b0(int param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_00574290(&param_2,param_2);
  if ((param_2 != *(int *)(param_1 + 0x428)) && (-1 < *(int *)(param_2 + 0x28))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_2 + 0x28) * 4);
    *(undefined1 *)(iVar1 + 5) = 1;
    uVar2 = 0;
    while ((*(int *)(iVar1 + 0x150) != 0 &&
           (uVar2 < (uint)((*(int *)(iVar1 + 0x154) - *(int *)(iVar1 + 0x150)) / 0xc)))) {
      if (uVar2 == 0) {
        if (param_3 == _DAT_00914fd4) goto LAB_0061395e;
        *(float *)(*(int *)(iVar1 + 0x150) + 4) = param_3;
        uVar2 = 1;
      }
      else {
        if ((uVar2 == 1) && (param_4 != _DAT_00914fd4)) {
          *(float *)(*(int *)(iVar1 + 0x150) + 0x10) = param_4;
        }
LAB_0061395e:
        uVar2 = uVar2 + 1;
      }
    }
  }
  return;
}


