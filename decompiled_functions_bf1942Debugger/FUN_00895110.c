/*
 * Program: BF1942_r.exe
 * Function: FUN_00895110
 * Entry: 00895110
 * Naming: address-based
 */


int FUN_00895110(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = 0;
  FUN_007ff5c1();
  uVar1 = FUN_00800727(param_1);
  iVar2 = FUN_00830e7f(*(undefined4 *)(in_ECX + 0x214));
  param_1 = (int *)**(int **)(iVar2 + 4);
  if (param_1 != *(int **)(iVar2 + 4)) {
    do {
      FUN_00890ba5(uVar1,&param_1,1,in_ECX);
      FUN_00892cf7(0,in_ECX);
      local_8 = local_8 + 1;
    } while (param_1 != (int *)*(int *)(iVar2 + 4));
  }
  return local_8;
}


