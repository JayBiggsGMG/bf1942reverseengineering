/*
 * Program: BF1942_r.exe
 * Function: FUN_00803fac
 * Entry: 00803fac
 * Naming: address-based
 */


undefined4 FUN_00803fac(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  *(undefined1 *)(in_ECX + 0x24) = 0;
  piVar1 = (int *)**(int **)(in_ECX + 0x2c);
  if (piVar1 != *(int **)(in_ECX + 0x2c)) {
    do {
      if (*(undefined4 **)((int)piVar1 + 0x28) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)piVar1 + 0x28))(1);
      }
      piVar1 = (int *)FUN_00802306(local_8,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x2c));
  }
  FUN_00802cd3();
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x2c);
  FUN_008034ec(0,0);
  FUN_00803eef(0);
  thunk_FUN_004837ba(0);
  piVar1 = (int *)**(int **)(in_ECX + 0x48);
  if (piVar1 != *(int **)(in_ECX + 0x48)) {
    do {
      piVar1 = (int *)thunk_FUN_004ad255(local_8,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x48));
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


