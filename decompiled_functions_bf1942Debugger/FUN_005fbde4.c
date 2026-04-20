/*
 * Program: BF1942_r.exe
 * Function: FUN_005fbde4
 * Entry: 005fbde4
 * Naming: address-based
 */


undefined4 FUN_005fbde4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_005fb67a(param_1);
  puVar3 = (undefined4 *)0x0;
  puVar4 = *(undefined4 **)(iVar2 * 4 + *in_ECX);
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    cVar1 = FUN_00574eba(puVar4 + 1,param_1);
    if (cVar1 != '\0') break;
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4 + *in_ECX) = *puVar4;
  }
  else {
    *puVar3 = *puVar4;
  }
  FUN_005fb626(1);
  return 1;
}


