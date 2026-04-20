/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::init
 * Entry: 0069428c
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::init(dice::bf::ai::Bot*, unsigned int, int, __bool8, __bool8) */

void dice::bf::ai::BBPFireInfantery::init
               (int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xe0))(param_2);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 4) = param_4;
  if (*(char *)(*(int *)(param_1 + 4) + iVar2) == '\0') {
    iVar1 = iVar2 * 0x54;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 + 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 + 0x14) = 0;
    *(float *)(*(int *)(param_1 + 0x20) + iVar1 + 0x18) = 0.0;
    *(float *)(*(int *)(param_1 + 0x20) + iVar1 + 0x1c) = 10.0;
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 0x38) = 0xffffffff;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + iVar2) = 1;
  return;
}


