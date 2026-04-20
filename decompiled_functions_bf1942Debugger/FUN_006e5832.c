/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5832
 * Entry: 006e5832
 * Naming: address-based
 */


int FUN_006e5832(void)

{
  int iVar1;
  HANDLE pvVar2;
  undefined4 in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x28);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006e5446();
  }
  *(undefined1 *)(iVar1 + 8) = 1;
  *(undefined4 *)(iVar1 + 0x18) = in_ECX;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar1 + 0x20) = pvVar2;
  return iVar1;
}


