/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc255
 * Entry: 008fc255
 * Naming: address-based
 */


uint FUN_008fc255(undefined4 param_1)

{
  uint in_EAX;
  int in_ECX;
  undefined1 local_404 [1024];
  
  if ((*(int *)(in_ECX + 4) != 0) && (*(int *)(in_ECX + 8) != 0)) {
    FUN_008feafd(param_1,local_404,0x400);
    in_EAX = (**(code **)(**(int **)(in_ECX + 4) + 0x54))(param_1,local_404);
  }
  return in_EAX & 0xffffff00;
}


