/*
 * Program: BF1942_r.exe
 * Function: FUN_00525e75
 * Entry: 00525e75
 * Naming: address-based
 */


void FUN_00525e75(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    if (*param_2 == '\0') {
      piVar2 = (int *)FUN_00524a0a();
      local_c = *piVar2;
      local_8 = piVar2[1];
      if (*(int *)(local_8 + 8) != 0) {
        FUN_005258b4(&local_c);
      }
    }
    else {
      local_c = in_ECX;
      local_8 = in_ECX;
      piVar2 = (int *)FUN_00524a0a();
      *(int *)(in_ECX + 0x9c + *piVar2 * 4) = piVar2[1];
      do {
        cVar1 = FUN_00525027();
      } while (cVar1 != '\0');
    }
    FUN_005246b8();
  }
  return;
}


