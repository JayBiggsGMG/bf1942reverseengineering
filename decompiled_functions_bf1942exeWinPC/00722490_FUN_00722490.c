// Function: FUN_00722490
// Address: 00722490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00722490(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  
  if (*(char *)(param_1 + 2) == '\0') {
    bVar1 = *(float *)(param_1 + 0x28) == _DAT_008c41ac;
    *(undefined4 *)(param_1 + 0x14) = param_2;
    *(undefined4 *)(param_1 + 0x2c) = param_3;
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x28) = param_4;
    }
    *(undefined4 *)(param_1 + 8) = param_5;
    *(undefined4 *)(param_1 + 0xc) = param_7;
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined4 *)(param_1 + 0x10) = param_6;
    return 1;
  }
  return 0;
}


