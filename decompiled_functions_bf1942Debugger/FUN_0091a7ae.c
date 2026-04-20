/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a7ae
 * Entry: 0091a7ae
 * Naming: address-based
 */


void FUN_0091a7ae(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int in_ECX;
  int local_8;
  
  if ((param_1 == *(int *)(in_ECX + 0x40)) && (*(char *)(in_ECX + 8) != '\0')) {
    *(undefined1 *)(in_ECX + 9) = 1;
  }
  else {
    local_8 = in_ECX;
    FUN_006c8a9e(&local_8,&param_1);
    if ((local_8 != *(int *)(in_ECX + 0x5c)) &&
       (cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + *(int *)(local_8 + 0x10) * 4) +
                            0x14))(), cVar1 == '\0')) {
      *(undefined1 *)(*(int *)(in_ECX + 0x74) + *(int *)(local_8 + 0x10)) = 1;
      puVar2 = (undefined1 *)FUN_0091a614(&param_1);
      *puVar2 = 0;
    }
  }
  return;
}


