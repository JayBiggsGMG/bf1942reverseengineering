/*
 * Program: BF1942_r.exe
 * Function: FUN_006df77d
 * Entry: 006df77d
 * Naming: address-based
 */


undefined4 FUN_006df77d(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 1;
  do {
    if (param_1 == iVar1 * iVar1) {
      *param_3 = 8;
LAB_006df7c5:
      *param_2 = iVar1;
      *(int *)(in_ECX + 0x24) = iVar2;
      *(int *)(in_ECX + 0x28) = (1 << ((byte)iVar2 & 0x1f)) + -1;
      return 1;
    }
    if (param_1 == iVar1 * iVar1 * 2) {
      *param_3 = 0x10;
      goto LAB_006df7c5;
    }
    iVar2 = iVar2 + 1;
    iVar1 = 1 << ((byte)iVar2 & 0x1f);
    if (0xfff < iVar1) {
      return 0;
    }
  } while( true );
}


