/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7084
 * Entry: 004d7084
 * Naming: address-based
 */


void FUN_004d7084(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_004d6c77(local_8,&param_1);
  if ((*piVar2 != *(int *)(in_ECX + 0x58)) && (iVar1 = *(int *)(*piVar2 + 0x10), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x40) = 1;
  }
  return;
}


