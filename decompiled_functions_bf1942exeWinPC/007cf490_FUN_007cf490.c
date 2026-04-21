// Function: FUN_007cf490
// Address: 007cf490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007cf490(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  bool bVar1;
  
  if ((double)CONCAT44(param_4,param_3) == _DAT_008eb250) {
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined1 *)(param_2 + 0x30) = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = param_3;
    *(undefined4 *)(param_2 + 0x2c) = param_4;
    *(undefined1 *)(param_2 + 0x30) = 0;
  }
  *(int *)(param_2 + 0x14) = param_1;
  *(undefined1 *)(param_2 + 0x31) = 0;
  if ((param_5 == '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (bVar1) {
    *(double *)(param_2 + 8) =
         *(double *)(*(int *)(param_1 + 0x18) + 8) + *(double *)(param_2 + 0x28);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20);
    *(int *)(*(int *)(param_1 + 0x18) + 0x20) = param_2;
    *(int *)(param_1 + 0x1c) = param_2;
    return 1;
  }
  *(int *)(*(int *)(param_1 + 0x1c) + 0x18) = param_2;
  *(int *)(param_1 + 0x1c) = param_2;
  return 1;
}


