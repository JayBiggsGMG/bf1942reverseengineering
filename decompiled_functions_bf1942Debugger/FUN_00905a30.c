/*
 * Program: BF1942_r.exe
 * Function: FUN_00905a30
 * Entry: 00905a30
 * Naming: address-based
 */


void FUN_00905a30(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char *param_6)

{
  char local_110 [256];
  undefined1 local_10 [12];
  
  if (param_6 != (char *)0x0) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)FUN_008ff306();
    }
    vsprintf(local_110,param_6,&stack0x0000001c);
    FUN_00905921(local_110);
    (**(code **)(*param_2 + 0x4c))(param_1,local_10,0,param_3,param_4,param_5);
    FUN_008fe9de();
  }
  return;
}


