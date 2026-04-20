/*
 * Program: BF1942_r.exe
 * Function: FUN_008bebc1
 * Entry: 008bebc1
 * Naming: address-based
 */


undefined4 FUN_008bebc1(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    piVar1 = (int *)FUN_008342f2();
    (**(code **)(*piVar1 + 4))(*(undefined4 *)(in_ECX + 0x18),param_1,param_2,param_3);
  }
  *param_3 = *(undefined1 *)(in_ECX + 0x1c);
  return 1;
}


