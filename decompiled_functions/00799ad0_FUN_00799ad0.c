// Function: FUN_00799ad0
// Address: 00799ad0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00799ad0(int param_1,double *param_2)

{
  double local_18;
  double local_10;
  
  FUN_007975b0();
  FUN_00799280();
  FUN_00796c60();
  local_18 = _DAT_00939510 * *param_2;
  FUN_00798080(&local_18);
  local_18 = (_DAT_008d1a60 - _DAT_00939510) * *param_2;
  local_10 = local_18 * *(double *)(param_1 + 0xd8);
  FUN_007985a0(&local_10);
  local_10 = local_18 * *(double *)(param_1 + 0xe0);
  FUN_00798c90(&local_10);
  local_10 = ((_DAT_008d1a60 - *(double *)(param_1 + 0xe0)) - *(double *)(param_1 + 0xd8)) *
             local_18 * _DAT_008d1a78;
  FUN_00797080(&local_10);
  local_10 = ((_DAT_008d1a60 - *(double *)(param_1 + 0xe0)) - *(double *)(param_1 + 0xd8)) *
             local_18 * _DAT_008fb918;
  FUN_00798990(&local_10);
  return;
}


