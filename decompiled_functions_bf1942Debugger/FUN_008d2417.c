/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2417
 * Entry: 008d2417
 * Naming: address-based
 */


int FUN_008d2417(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  param_3 = param_3 - (int)param_2;
  do {
    iVar1 = FUN_008d2092(param_1,local_8,*param_2,*param_2 + 0x10);
    *(float *)(param_3 + (int)param_2) = (float)iVar1;
    if ((float)iVar1 != (float)*(int *)(in_ECX + 8)) {
      local_c = local_c + 1;
      *(undefined4 *)(*param_2 + 0xc) = *(undefined4 *)(*param_2 + 4);
      param_2 = param_2 + 1;
    }
    local_8 = local_8 + 1;
  } while (local_8 < 0x10);
  return local_c;
}


