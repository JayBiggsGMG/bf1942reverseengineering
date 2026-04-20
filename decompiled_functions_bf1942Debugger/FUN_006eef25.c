/*
 * Program: BF1942_r.exe
 * Function: FUN_006eef25
 * Entry: 006eef25
 * Naming: address-based
 */


void FUN_006eef25(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f968;
  in_ECX[1] = 1;
  FUN_006ee722(0);
  in_ECX[6] = param_1;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[8] = 0xffffffff;
  if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[6])();
  }
  return;
}


