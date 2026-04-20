/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b8d7
 * Entry: 0057b8d7
 * Naming: address-based
 */


void FUN_0057b8d7(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 *in_EDX;
  
  iVar1 = (**(code **)(*in_ECX + 0x24))(0x492fe0fe,0xd10dc2fb);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*in_ECX + 8))(0xc378);
    if (iVar1 != 0) {
      FUN_0057b805(0x94b1,0xc4c2);
    }
  }
  else if (in_EDX != (undefined4 *)0x0) {
    *in_EDX = in_ECX;
  }
  return;
}


