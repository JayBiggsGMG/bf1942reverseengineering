/*
 * Program: BF1942_r.exe
 * Function: FUN_005b075e
 * Entry: 005b075e
 * Naming: address-based
 */


void FUN_005b075e(void)

{
  int *in_ECX;
  float10 fVar1;
  double dVar2;
  
  if ((float)in_ECX[0x7e] == -1.0) {
    (**(code **)(*in_ECX + 0x28))(0,0x4000);
  }
  else {
    fVar1 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    dVar2 = fabs((double)(fVar1 - (float10)(float)in_ECX[0x7e]));
    if (dVar2 <= 0.0010000000474974513) {
      in_ECX[0x7e] = -0x40800000;
    }
    (**(code **)(*DAT_00c56840 + 0x14))();
  }
  return;
}


