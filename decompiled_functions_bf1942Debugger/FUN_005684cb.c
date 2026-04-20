/*
 * Program: BF1942_r.exe
 * Function: FUN_005684cb
 * Entry: 005684cb
 * Naming: address-based
 */


void FUN_005684cb(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  FUN_005681d7(0,0);
  cVar1 = FUN_00566599();
  if (cVar1 == '\0') {
    local_8 = **(int **)(in_ECX + 0x20);
    if ((int *)local_8 != *(int **)(in_ECX + 0x20)) {
      do {
        iVar2 = FUN_005671c2(&local_8);
        if (iVar2 != 0) {
          local_c = FUN_00566905(iVar2);
          if (local_c != 0) {
            FUN_0056832e(&local_c);
          }
        }
        FUN_00566abc();
      } while (local_8 != *(int *)(in_ECX + 0x20));
    }
  }
  else {
    FUN_0056841a(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


