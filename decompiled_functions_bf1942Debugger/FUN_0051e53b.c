/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e53b
 * Entry: 0051e53b
 * Naming: address-based
 */


void FUN_0051e53b(void)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  float10 fVar2;
  
  if ((in_ECX == 0) || (in_ECX == 1)) {
    iVar1 = (**(code **)(*DAT_00c285dc + 0x78))();
  }
  else {
    iVar1 = (**(code **)(*DAT_00c285dc + 0x7c))(*(undefined4 *)(in_EDX + 0x3c));
  }
  fVar2 = (float10)FUN_0051dc8f();
  FUN_0050c9af((float)(fVar2 * (float10)iVar1));
  FUN_00921ea8();
  return;
}


