/*
 * Program: BF1942_r.exe
 * Function: FUN_009697ff
 * Entry: 009697ff
 * Naming: address-based
 */


undefined1 FUN_009697ff(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = *param_1;
  iVar3 = FUN_00969471(param_1[1]);
  cVar2 = FUN_00968551(*(undefined4 *)(iVar3 + 4));
  if ((cVar2 == '\0') && (cVar2 = FUN_00968551(*(undefined4 *)(iVar3 + 8)), cVar2 == '\0')) {
    iVar3 = FUN_00969471(param_1[2]);
    cVar2 = FUN_00968551(*(undefined4 *)(iVar3 + 4));
    if ((cVar2 == '\0') && (cVar2 = FUN_00968551(*(undefined4 *)(iVar3 + 8)), cVar2 == '\0')) {
      iVar3 = FUN_00969471(uVar1);
      cVar2 = FUN_00968551(*(undefined4 *)(iVar3 + 4));
      if ((cVar2 == '\0') && (cVar2 = FUN_00968551(*(undefined4 *)(iVar3 + 8)), cVar2 == '\0')) {
        return 0;
      }
    }
  }
  return 1;
}


