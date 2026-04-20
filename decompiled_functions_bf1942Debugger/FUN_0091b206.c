/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b206
 * Entry: 0091b206
 * Naming: address-based
 */


void FUN_0091b206(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(in_ECX + 0x5c);
  if ((int *)local_8 != *(int **)(in_ECX + 0x5c)) {
    do {
      iVar1 = local_8;
      cVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + *(int *)(local_8 + 0x10) * 4) + 0x14
                          ))();
      if (cVar2 == '\0') {
        FUN_006c7dd8();
        FUN_006b8cc4(iVar1 + 0x10);
        FUN_006c855d(local_c,iVar1);
      }
      else {
        FUN_006c7dd8();
      }
    } while (local_8 != *(int *)(in_ECX + 0x5c));
  }
  FUN_0091aee8();
  return;
}


