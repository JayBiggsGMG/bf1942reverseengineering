/*
 * Program: BF1942_r.exe
 * Function: FUN_00966e22
 * Entry: 00966e22
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00966e22(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  _DAT_00d3db34 = 1;
  if ((param_1 != 0) && ((param_2 == -1 || (param_2 == 2)))) {
    if (((param_3 == -1) || (param_3 == 4)) &&
       ((((((param_4 == -1 || (param_4 == 4)) && ((param_5 == -1 || (param_5 == 4)))) &&
          ((param_6 == -1 || (param_6 == 4)))) && ((param_7 == -1 || (param_7 == 4)))) &&
        ((((param_8 == -1 || (param_8 == 4)) && ((param_9 == -1 || (param_9 == 4)))) &&
         ((param_10 == -1 || (param_10 == 4)))))))) {
      FUN_00966cec();
      return;
    }
  }
  return;
}


