/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb871
 * Entry: 006eb871
 * Naming: address-based
 */


void FUN_006eb871(void)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  int iVar2;
  
  iVar1 = FUN_006e9bb3();
  FUN_006ba7a0();
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      (**(code **)(*in_ECX + 0x10))(*(int *)(in_EDX + 4) + iVar2,0x18);
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


