/*
 * Program: BF1942_r.exe
 * Function: FUN_005e94c9
 * Entry: 005e94c9
 * Naming: address-based
 */


void FUN_005e94c9(int *param_1)

{
  char cVar1;
  int in_ECX;
  
  for (; *param_1 != 0; param_1 = (int *)param_1[1]) {
    FUN_005e94c9(*param_1);
  }
  if ((*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) &&
     (cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0xc))(param_1[7]), cVar1 == '\0')) {
    return;
  }
  FUN_005e6ea2(param_1 + 7);
  return;
}


