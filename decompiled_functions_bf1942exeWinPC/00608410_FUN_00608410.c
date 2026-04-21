// Function: FUN_00608410
// Address: 00608410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00608410(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  
  DAT_009c94ec = DAT_009c94ec + 1;
  DAT_009c94e4 = param_2;
  DAT_009c94e8 = param_1;
  DAT_009c94e0 = param_3;
  _DAT_009c94f4 = *param_3 - *param_2;
  _DAT_009c94f8 = param_3[1] - param_2[1];
  _DAT_009c94fc = param_3[2] - param_2[2];
  FUN_006082d0();
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  DAT_009c94f0 = DAT_009c94f0 + (iVar1 >> 2);
  return CONCAT31((int3)(iVar1 >> 10),1);
}


