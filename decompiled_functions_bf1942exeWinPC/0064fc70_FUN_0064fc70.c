// Function: FUN_0064fc70
// Address: 0064fc70


undefined4 * __thiscall FUN_0064fc70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  param_1[1] = &PTR_LAB_0090357c;
  param_1[2] = &PTR_LAB_00905488;
  *param_1 = &PTR_LAB_00918658;
  param_1[1] = &PTR_LAB_00918648;
  param_1[2] = &PTR_LAB_00918620;
  param_1[3] = 1;
  param_1[4] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0xffffffff;
  iVar3 = *(int *)(param_1[4] + 0x54);
  iVar1 = FUN_0045baf0(iVar3 << 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (-1 < iVar3 + -1) {
    puVar4 = (undefined4 *)(iVar1 + 8);
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1[0xd] = iVar1;
  uVar2 = 0;
  if (*(int *)(param_1[4] + 0x54) != 0) {
    iVar3 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1[4] + 0x50) + iVar3);
      puVar5 = (undefined4 *)(param_1[0xd] + iVar3);
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar5[2] = puVar4[2];
      puVar5[3] = puVar4[3];
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < *(uint *)(param_1[4] + 0x54));
  }
  return param_1;
}


