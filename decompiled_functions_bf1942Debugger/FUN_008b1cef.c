/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1cef
 * Entry: 008b1cef
 * Naming: address-based
 */


void FUN_008b1cef(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00bb1058;
  FUN_008585b5(0);
  in_ECX[6] = param_2;
  in_ECX[7] = 0;
  FUN_0071d8e1();
  FUN_008b1ad6(8,0);
  iVar1 = FUN_0085847d();
  if (iVar1 != 0) {
    do {
      *(undefined4 *)(in_ECX[3] + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
      uVar2 = FUN_0085847d();
    } while (uVar3 < uVar2);
  }
  return;
}


