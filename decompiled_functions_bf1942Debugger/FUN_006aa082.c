/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa082
 * Entry: 006aa082
 * Naming: address-based
 */


int FUN_006aa082(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)(*in_ECX + 0x30))(in_ECX[0x3e],&local_8);
  if (iVar1 == 0) {
    FUN_0060459b();
    FUN_00604089(in_ECX[0x3e],local_8);
    FUN_00603457(0);
    FUN_006033b3(1);
  }
  return iVar1;
}


