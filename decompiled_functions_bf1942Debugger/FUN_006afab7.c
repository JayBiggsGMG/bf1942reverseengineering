/*
 * Program: BF1942_r.exe
 * Function: FUN_006afab7
 * Entry: 006afab7
 * Naming: address-based
 */


int FUN_006afab7(int param_1)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int in_ECX;
  int iVar4;
  
  iVar2 = *(int *)(in_ECX + 0x120);
  do {
    uVar3 = (uint3)((uint)iVar2 >> 8);
    if (iVar2 == *(int *)(in_ECX + 0x124)) {
      return (uint)uVar3 << 8;
    }
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + iVar4 * 4);
      if (iVar1 == -1) break;
      if (iVar1 == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    iVar2 = iVar2 + 0x38;
  } while( true );
}


