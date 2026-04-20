/*
 * Program: BF1942_r.exe
 * Function: FUN_0090aa50
 * Entry: 0090aa50
 * Naming: address-based
 */


undefined4 FUN_0090aa50(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  local_8 = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    piVar3 = (int *)(in_ECX + 8);
    if (*piVar3 != 0) {
      do {
        iVar1 = FUN_009005de();
        if (iVar1 == 0) {
          local_8 = iVar4 + 1;
          break;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + 1;
      } while (*piVar3 != 0);
      if ((short)local_8 != 0) goto LAB_0090aabb;
    }
    local_8 = iVar4 + 1;
    iVar1 = FUN_0090056b();
    *(int *)(in_ECX + 8 + iVar4 * 4) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(in_ECX + 0xc + iVar4 * 4) = 0;
  }
LAB_0090aabb:
  uVar2 = FUN_0090c1a6(&local_8,"Ushort");
  return uVar2;
}


