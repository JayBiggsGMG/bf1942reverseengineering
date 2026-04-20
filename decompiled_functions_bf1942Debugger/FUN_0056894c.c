/*
 * Program: BF1942_r.exe
 * Function: FUN_0056894c
 * Entry: 0056894c
 * Naming: address-based
 */


float10 FUN_0056894c(void)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float local_8;
  
  if (*(char *)(in_ECX + 3) == '\0') {
    fVar1 = (float10)FUN_005688ff(*in_ECX,in_ECX[1],in_ECX[2]);
  }
  else {
    fVar1 = (float10)FUN_005687fa();
    if (fVar1 <= (float10)0.5) {
      local_8 = -1.0;
    }
    else {
      local_8 = 1.0;
    }
    fVar1 = (float10)FUN_005688ff(*in_ECX,in_ECX[1],in_ECX[2]);
    fVar1 = fVar1 * (float10)local_8;
  }
  return fVar1;
}


