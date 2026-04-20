/*
 * Program: BF1942_r.exe
 * Function: FUN_006cb88c
 * Entry: 006cb88c
 * Naming: address-based
 */


void FUN_006cb88c(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_8;
  
  puVar2 = param_2;
  param_2 = (undefined4 *)FUN_006cb061(param_2);
  if (param_2 != (undefined4 *)*(int *)(in_ECX + 4)) {
    cVar1 = FUN_006ca56f(*puVar2,*(undefined4 *)((int)param_2 + 0xc));
    if (cVar1 == '\0') {
      puVar2 = &param_2;
      goto LAB_006cb8c3;
    }
  }
  local_8 = *(undefined4 *)(in_ECX + 4);
  puVar2 = &local_8;
LAB_006cb8c3:
  *param_1 = *puVar2;
  return;
}


