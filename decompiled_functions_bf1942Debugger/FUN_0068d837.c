/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d837
 * Entry: 0068d837
 * Naming: address-based
 */


undefined4 FUN_0068d837(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 local_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  if (*(int **)(param_2 + 0xc0) != (int *)0x0) {
    local_2c = 0;
    local_38 = *param_1;
    local_28 = 0;
    local_24 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    fStack_34 = (float)param_1[1] + 500.0;
    uStack_30 = param_1[2];
    local_20 = 0;
    local_18 = 0;
    local_1c = 0xc47a0000;
    cVar1 = (**(code **)(**(int **)(param_2 + 0xc0) + 0xc))
                      (0,param_2 + 0x10,&local_38,&local_20,&local_2c,&local_14,local_8,&param_1,
                       &param_2,0);
    if (cVar1 != '\0') {
      *param_3 = local_10;
      return 1;
    }
  }
  return 0;
}


