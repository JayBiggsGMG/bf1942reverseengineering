/*
 * Program: BF1942_r.exe
 * Function: FUN_00630fbe
 * Entry: 00630fbe
 * Naming: address-based
 */


undefined4 FUN_00630fbe(undefined4 param_1,int param_2,int param_3)

{
  int *in_ECX;
  int *piVar1;
  int local_8;
  
  in_ECX[7] = param_3;
  (**(code **)(*in_ECX + 0x60))(1);
  local_8 = 0;
  if (0 < param_3) {
    piVar1 = in_ECX + 8;
    do {
      if (piVar1[0x16] == 0) {
        *piVar1 = param_2;
      }
      else {
        (**(code **)(*in_ECX + 0x50))(local_8 + 1,param_2);
      }
      local_8 = local_8 + 1;
      piVar1 = piVar1 + 1;
      param_2 = param_2 + 0x1c;
    } while (local_8 < param_3);
  }
  (**(code **)(*in_ECX + 0x48))();
  (**(code **)(*in_ECX + 0x4c))(param_1);
  return param_1;
}


