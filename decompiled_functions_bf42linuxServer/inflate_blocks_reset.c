// Original: inflate_blocks_reset
// Cleaned: blocks::reset
// Address: 0x080FDED0


void inflate_blocks_reset(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0xf];
  }
  iVar1 = *param_1;
  uVar2 = iVar1 - 4;
  if (uVar2 < 2) {
    uVar2 = (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3],uVar2,uVar2);
    iVar1 = *param_1;
  }
  if (iVar1 == 6) {
    inflate_codes_free(param_1[1],param_2,uVar2,uVar2);
    iVar1 = extraout_EDX;
  }
  *param_1 = 0;
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[10];
  param_1[7] = 0;
  param_1[8] = 0;
  if ((code *)param_1[0xe] != (code *)0x0) {
    iVar1 = (*(code *)param_1[0xe])(0,0,0,iVar1);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = iVar1;
  }
  return;
}

