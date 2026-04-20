/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0497
 * Entry: 008b0497
 * Naming: address-based
 */


void FUN_008b0497(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[2] != param_1) {
    in_ECX[2] = param_1;
    iVar1 = (**(code **)(*in_ECX + 0x94))(3);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0xc47a0000;
    }
  }
  return;
}


