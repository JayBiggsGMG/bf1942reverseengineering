/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e6a9
 * Entry: 0093e6a9
 * Naming: address-based
 */


undefined4 FUN_0093e6a9(void)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  int iVar3;
  
  iVar3 = 0x10;
  do {
    if (in_ECX[3] == 0.0) {
      *in_ECX = 0.0;
      in_ECX[1] = 0.0;
      fVar1 = 0.0;
LAB_0093e71b:
      in_ECX[2] = fVar1;
    }
    else if (in_ECX[3] < 1.0) {
      fVar1 = 1.0 / in_ECX[3];
      if (in_ECX[3] <= *in_ECX) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = fVar1 * *in_ECX;
      }
      *in_ECX = fVar2;
      if (in_ECX[3] <= in_ECX[1]) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = fVar1 * in_ECX[1];
      }
      in_ECX[1] = fVar2;
      if (in_ECX[3] <= in_ECX[2]) {
        fVar1 = 1.0;
      }
      else {
        fVar1 = fVar1 * in_ECX[2];
      }
      goto LAB_0093e71b;
    }
    in_ECX = in_ECX + 4;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  } while( true );
}


