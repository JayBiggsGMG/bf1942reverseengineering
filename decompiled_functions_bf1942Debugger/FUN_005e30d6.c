/*
 * Program: BF1942_r.exe
 * Function: FUN_005e30d6
 * Entry: 005e30d6
 * Naming: address-based
 */


void FUN_005e30d6(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_00582fd8(param_1);
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x3e) = 0;
  *in_ECX = &PTR_LAB_00b5dc40;
  in_ECX[0x1b] = &PTR_LAB_00b5dc2c;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 0x18))();
  in_ECX[0x3c] = uVar1;
  FUN_00581dd5(0x492fe0fe,uVar1);
  FUN_005800ab(8,0);
  return;
}


