/*
 * Program: BF1942_r.exe
 * Function: FUN_00823d99
 * Entry: 00823d99
 * Naming: address-based
 */


undefined1 FUN_00823d99(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 local_c [8];
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00823c77(local_c,&param_1);
    uVar1 = *(undefined1 *)(iVar2 + 4);
  }
  return uVar1;
}


