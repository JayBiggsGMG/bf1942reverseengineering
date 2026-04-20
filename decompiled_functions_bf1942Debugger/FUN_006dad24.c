/*
 * Program: BF1942_r.exe
 * Function: FUN_006dad24
 * Entry: 006dad24
 * Naming: address-based
 */


void FUN_006dad24(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    piVar1 = (int *)(in_ECX + 0x9c);
    if (*piVar1 == 0) {
      *piVar1 = param_1;
    }
    uVar2 = thunk_FUN_00494ed3(*piVar1 * 4 + 4);
    *(undefined4 *)(in_ECX + 0x94) = uVar2;
  }
  FUN_006dacd1();
  return;
}


