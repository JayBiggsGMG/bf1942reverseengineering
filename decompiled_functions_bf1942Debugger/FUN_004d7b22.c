/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7b22
 * Entry: 004d7b22
 * Naming: address-based
 */


int FUN_004d7b22(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  iVar1 = param_1;
  param_1 = FUN_0050023f();
  piVar2 = (int *)FUN_004d6c77(local_8,&param_1);
  if (*piVar2 != *(int *)(in_ECX + 0x58)) {
    FUN_004d7a1a(iVar1);
  }
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x40) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x40);
  }
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 0x40)) {
      return 0;
    }
    if (iVar1 == puVar3[2]) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_004d5c99(&param_1,puVar3);
  return iVar1;
}


