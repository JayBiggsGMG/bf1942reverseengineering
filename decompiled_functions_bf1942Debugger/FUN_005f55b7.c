/*
 * Program: BF1942_r.exe
 * Function: FUN_005f55b7
 * Entry: 005f55b7
 * Naming: address-based
 */


void FUN_005f55b7(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  uVar1 = *in_ECX;
  FUN_005f50ad(*in_EDX);
  uVar2 = in_ECX[1];
  FUN_005f50ad(in_EDX[1]);
  uVar3 = in_ECX[2];
  FUN_005f50ad(in_EDX[2]);
  *in_ECX = uVar1;
  in_ECX[1] = uVar2;
  in_ECX[2] = uVar3;
  return;
}


