/*
 * Program: BF1942_r.exe
 * Function: FUN_006029d1
 * Entry: 006029d1
 * Naming: address-based
 */


void FUN_006029d1(void)

{
  HANDLE pvVar1;
  int iVar2;
  uint *in_ECX;
  uint *in_EDX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_2c [2];
  uint local_24;
  uint local_20;
  
  if (DAT_00c4d27c != (code *)0x0) {
    uVar4 = 0x28;
    local_2c[0] = 0x28;
    puVar3 = local_2c;
    pvVar1 = GetCurrentProcess();
    iVar2 = (*DAT_00c4d27c)(pvVar1,puVar3,uVar4);
    if (iVar2 != 0) {
      *in_ECX = local_20 >> 10;
      *in_EDX = local_24 >> 10;
    }
  }
  return;
}


