/*
 * Program: Battlefield 1942
 * Function: ___StringRead
 * Entry: 0079b3f0
 * Naming: semantic
 */


ulonglong ___StringRead(int *param_1,ulonglong param_2,int param_3)

{
  byte bVar1;
  
  if (param_3 == 1) {
    if (param_1[1] == 0) {
      *param_1 = *param_1 + -1;
    }
    else {
      param_1[1] = 0;
    }
  }
  else {
    if (param_3 < 1) {
      if (-1 < param_3) {
        bVar1 = *(byte *)*param_1;
        if (bVar1 == 0) {
          param_1[1] = 1;
          return 0xffffffffffffffff;
        }
        *param_1 = (int)((byte *)*param_1 + 1);
        return (ulonglong)bVar1;
      }
    }
    else if (param_3 < 3) {
      return (ulonglong)(uint)param_1[1];
    }
    param_2 = 0;
  }
  return param_2;
}


