/*
 * Program: BF1942_r.exe
 * Function: FUN_0072cb84
 * Entry: 0072cb84
 * Naming: address-based
 */


undefined1 FUN_0072cb84(void)

{
  int in_ECX;
  undefined4 in_EDX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (in_ECX == 0) {
    uVar2 = 0;
    uVar1 = 0;
    in_ECX = 0;
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x48);
    uVar1 = *(undefined4 *)(in_ECX + 0x44);
  }
  FUN_0072c22c(in_ECX,in_EDX,0,0,uVar1,uVar2);
  return 1;
}


