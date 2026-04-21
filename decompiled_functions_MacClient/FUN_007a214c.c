/*
 * Program: Battlefield 1942
 * Function: FUN_007a214c
 * Entry: 007a214c
 * Naming: address-based
 */


undefined8 FUN_007a214c(undefined8 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [32];
  
  iVar2 = 0;
  iVar3 = param_2;
  while( true ) {
    if ((int)(uint)*(ushort *)(param_2 + 2) <= iVar2) {
      return 0;
    }
    cVar1 = ___throw_catch_compare(param_1,*(undefined4 *)(iVar3 + 0xc),auStack_20);
    if (cVar1 != '\0') break;
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + 1;
  }
  return 1;
}


