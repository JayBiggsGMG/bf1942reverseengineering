// Function: FUN_005fc720
// Address: 005fc720


undefined4 __thiscall FUN_005fc720(float *param_1,float *param_2)

{
  char cVar1;
  
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
      ((param_1[3] == param_2[3] && (param_1[4] == param_2[4])))) &&
     ((param_1[5] == param_2[5] && ((param_1[6] == param_2[6] && (param_1[7] == param_2[7])))))) {
    cVar1 = FUN_005bf4e0(param_2 + 8);
    if (cVar1 != '\0') {
      cVar1 = FUN_005bf4e0(param_2 + 0xc);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


