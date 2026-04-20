/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9a6c
 * Entry: 008c9a6c
 * Naming: address-based
 */


undefined1 FUN_008c9a6c(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_008c9285(&local_8,&param_1);
  if (local_8 != *(int *)(in_ECX + 0x2c)) {
    iVar2 = FUN_007f13a4(param_1);
    if (((iVar2 != 0) && (param_2 != (undefined4 *)0x0)) &&
       (cVar1 = (**(code **)*param_2)(iVar2), cVar1 == '\0')) {
      return 0;
    }
    FUN_008c9562(param_1,*(undefined4 *)(local_8 + 0x10));
    FUN_00832e4e(*(undefined4 *)(local_8 + 0x10),0x10);
    FUN_008c8da3(&param_1,local_8);
  }
  return 1;
}


