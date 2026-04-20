/*
 * Program: BF1942_r.exe
 * Function: FUN_006de4f9
 * Entry: 006de4f9
 * Naming: address-based
 */


void FUN_006de4f9(undefined4 *param_1)

{
  int in_ECX;
  
  FUN_006db174(*(undefined4 *)(in_ECX + 0x44));
  FUN_006dc0ae(param_1);
  (**(code **)(*DAT_00c549c4 + 0x78))(*param_1,0);
  (**(code **)(*DAT_00c549c4 + 0x7c))(param_1[0xf],0);
  (**(code **)(*DAT_00c549c4 + 0x88))(4,0,0);
  param_1[0x1a] = 0;
  param_1[0xb] = 0;
  FUN_006dcc5e(0,0);
  FUN_004f432f(0,0);
  return;
}


