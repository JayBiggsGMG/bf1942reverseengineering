/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb821
 * Entry: 008cb821
 * Naming: address-based
 */


void FUN_008cb821(undefined4 param_1,uint *param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  *(undefined1 *)(in_ECX + 2) = param_3;
  if (((param_2 != (uint *)0x0) && (*param_2 < 2)) && (param_2[1] < 2)) {
    in_ECX[1] = 0;
  }
  return;
}


