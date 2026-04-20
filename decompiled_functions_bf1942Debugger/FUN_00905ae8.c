/*
 * Program: BF1942_r.exe
 * Function: FUN_00905ae8
 * Entry: 00905ae8
 * Naming: address-based
 */


void FUN_00905ae8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,size_t param_6)

{
  va_list unaff_ESI;
  wchar_t local_210 [256];
  undefined1 local_10 [12];
  
  if (param_6 != 0) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)FUN_008ff306();
    }
    vswprintf(local_210,param_6,(wchar_t *)&stack0x0000001c,unaff_ESI);
    FUN_00905951(local_210);
    (**(code **)(*param_2 + 0x4c))(param_1,local_10,0,param_3,param_4,param_5);
    FUN_008fe9de();
  }
  return;
}


