/*
 * Program: BF1942_r.exe
 * Function: FUN_00633f7d
 * Entry: 00633f7d
 * Naming: address-based
 */


uint FUN_00633f7d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x1c);
  if (((*(int *)(uVar2 + 0x164) == 0) ||
      (*(int *)(uVar2 + 0x168) - *(int *)(uVar2 + 0x164) >> 2 == 0)) ||
     (piVar1 = *(int **)(*(int *)(uVar2 + 0x164) + *(int *)(uVar2 + 0x120) * 4), uVar2 = 0,
     piVar1 == (int *)0x0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else if (*(char *)(in_ECX + 0xa4) == '\0') {
    uVar2 = (**(code **)(*piVar1 + 0xc))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10);
  }
  else {
    DAT_00c74cc8 = 1;
    DAT_00c74ccc = *(undefined4 *)(in_ECX + 0x48);
    DAT_00c74cd0 = *(undefined4 *)(in_ECX + 0x4c);
    DAT_00c74cd4 = *(undefined4 *)(in_ECX + 0x50);
    uVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x164) +
                                   *(int *)(*(int *)(in_ECX + 0x1c) + 0x120) * 4) + 0xc))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10);
    DAT_00c74cc8 = 0;
  }
  return uVar2;
}


