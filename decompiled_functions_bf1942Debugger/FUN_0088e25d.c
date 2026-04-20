/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e25d
 * Entry: 0088e25d
 * Naming: address-based
 */


float10 FUN_0088e25d(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                    int param_5)

{
  int *in_ECX;
  undefined ***pppuVar1;
  undefined **local_1c;
  undefined ***local_18;
  undefined ***local_14;
  undefined **local_10;
  int local_c;
  undefined **local_8;
  
  FUN_004dd382();
  local_18 = &local_8;
  local_14 = &local_10;
  local_8 = &PTR_LAB_00bad65c;
  local_10 = &PTR_LAB_00bad634;
  local_c = param_5;
  local_1c = &PTR_LAB_00bad6f4;
  pppuVar1 = &local_1c;
  if (param_5 == 0) {
    pppuVar1 = &local_8;
  }
  FUN_0083eed2(0,0);
  (**(code **)(*in_ECX + 0x40))(param_1,param_2,param_3,param_4,1,pppuVar1);
  return (float10)param_3;
}


