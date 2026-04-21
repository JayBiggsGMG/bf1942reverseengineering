// Function: FUN_007a6a00
// Address: 007a6a00


int * __fastcall FUN_007a6a00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float10 fVar4;
  float local_4;
  
  piVar3 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)0x0;
  local_4 = -1.0;
  for (; piVar3 != *(int **)(param_1 + 0x10); piVar3 = piVar3 + 1) {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      fVar4 = (float10)(**(code **)(*piVar1 + 0x68))();
      if ((float10)local_4 < fVar4) {
        fVar4 = (float10)(**(code **)(*piVar1 + 0x68))();
        local_4 = (float)fVar4;
        piVar2 = piVar1;
      }
    }
  }
  return piVar2;
}


