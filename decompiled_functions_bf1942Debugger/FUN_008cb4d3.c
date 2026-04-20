/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb4d3
 * Entry: 008cb4d3
 * Naming: address-based
 */


undefined4 FUN_008cb4d3(float *param_1,float *param_2)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  double dVar2;
  
  dVar2 = fabs((double)(*param_1 - *param_2));
  uVar1 = CONCAT22(extraout_var,
                   (ushort)(dVar2 < 9.999999747378752e-05) << 8 | (ushort)NAN(dVar2) << 10 |
                   (ushort)(dVar2 == 9.999999747378752e-05) << 0xe);
  if (dVar2 >= 9.999999747378752e-05) {
    if (*param_1 <= *param_2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


