/*
 * Program: BF1942_r.exe
 * Function: FUN_005e95b5
 * Entry: 005e95b5
 * Naming: address-based
 */


void FUN_005e95b5(int *param_1)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  
  while( true ) {
    fVar1 = (float)param_1[6] + *(float *)(in_ECX + 0x4c);
    fVar3 = (float10)FUN_004dd28c();
    if ((float10)fVar1 * (float10)fVar1 < fVar3) {
      return;
    }
    if (*param_1 == 0) break;
    FUN_005e95b5(*param_1);
    param_1 = (int *)param_1[1];
  }
  if ((*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) &&
     (cVar2 = (**(code **)**(undefined4 **)(in_ECX + 0xc))(param_1[7]), cVar2 == '\0')) {
    return;
  }
  FUN_005e6ea2(param_1 + 7);
  return;
}


