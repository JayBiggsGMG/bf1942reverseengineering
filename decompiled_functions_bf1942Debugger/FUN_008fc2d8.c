/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc2d8
 * Entry: 008fc2d8
 * Naming: address-based
 */


uint FUN_008fc2d8(undefined4 param_1)

{
  undefined4 uVar1;
  uint in_EAX;
  int in_ECX;
  float10 fVar2;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
    if (fVar2 == (float10)0.0) {
      uVar1 = 0x3f800000;
    }
    else {
      uVar1 = 0;
    }
    in_EAX = (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(param_1,uVar1);
  }
  return in_EAX & 0xffffff00;
}


