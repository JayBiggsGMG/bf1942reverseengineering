/*
 * Program: BF1942_r.exe
 * Function: FUN_0091132f
 * Entry: 0091132f
 * Naming: address-based
 */


void FUN_0091132f(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  if (uVar1 != 0) {
    if (DAT_00d3b064 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = DAT_00d3b068 - DAT_00d3b064 >> 2;
    }
    if (uVar1 < uVar2) {
      (**(code **)(**(int **)(DAT_00d3b064 + uVar1 * 4) + 0x18))(in_ECX[1]);
    }
    FUN_00910aae();
    return;
  }
  return;
}


