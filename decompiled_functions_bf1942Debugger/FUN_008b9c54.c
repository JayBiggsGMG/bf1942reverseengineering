/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9c54
 * Entry: 008b9c54
 * Naming: address-based
 */


void FUN_008b9c54(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  *in_ECX = &PTR_FUN_00bb1ff0;
  *(undefined1 *)(in_ECX + 4) = param_3;
  return;
}


