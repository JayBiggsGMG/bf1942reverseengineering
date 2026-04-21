// Function: FUN_0071ee40
// Address: 0071ee40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0071ee40(int *param_1,int param_2,float param_3)

{
  param_3 = _DAT_008c53c8 / param_3;
  param_2 = param_2 * 0xc;
  *(undefined1 *)(param_2 + *param_1) = 1;
  *(float *)(*param_1 + 4 + param_2) = param_3;
  *(undefined4 *)(*param_1 + 8 + param_2) = 0x3f000000;
  return;
}


