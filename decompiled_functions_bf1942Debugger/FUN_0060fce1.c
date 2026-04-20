/*
 * Program: BF1942_r.exe
 * Function: FUN_0060fce1
 * Entry: 0060fce1
 * Naming: address-based
 */


void FUN_0060fce1(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[2] = param_1;
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00691ff1();
  }
  *in_ECX = piVar2;
  (**(code **)(*piVar2 + 0x1c))(in_ECX[2],in_ECX[2] * param_2,0);
  return;
}


