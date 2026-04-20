/*
 * Program: BF1942_r.exe
 * Function: FUN_008b144b
 * Entry: 008b144b
 * Naming: address-based
 */


int * FUN_008b144b(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  float10 fVar3;
  int *local_c;
  float local_8;
  
  local_c = (int *)0x0;
  piVar2 = *(int **)(in_ECX + 0xc);
  local_8 = -1.0;
  for (; piVar2 != *(int **)(in_ECX + 0x10); piVar2 = piVar2 + 1) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      fVar3 = (float10)(**(code **)(*piVar1 + 0x68))();
      if ((float10)local_8 < fVar3) {
        fVar3 = (float10)(**(code **)(*piVar1 + 0x68))();
        local_8 = (float)fVar3;
        local_c = piVar1;
      }
    }
  }
  return local_c;
}


