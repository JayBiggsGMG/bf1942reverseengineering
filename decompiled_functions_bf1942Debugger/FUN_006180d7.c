/*
 * Program: BF1942_r.exe
 * Function: FUN_006180d7
 * Entry: 006180d7
 * Naming: address-based
 */


undefined4 FUN_006180d7(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if ((param_2[1] < param_1[1]) || ((param_2[1] <= param_1[1] && (*param_2 <= *param_1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


