/*
 * Program: BF1942_r.exe
 * Function: FUN_0061842f
 * Entry: 0061842f
 * Naming: address-based
 */


undefined8 FUN_0061842f(uint param_1,uint param_2,uint param_3,uint param_4)

{
  if ((param_4 < param_2) || ((param_4 <= param_2 && (param_3 <= param_1)))) {
    param_1 = param_3;
    param_2 = param_4;
  }
  return CONCAT44(param_2,param_1);
}


