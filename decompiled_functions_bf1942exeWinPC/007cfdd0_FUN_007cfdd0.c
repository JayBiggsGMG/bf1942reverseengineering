// Function: FUN_007cfdd0
// Address: 007cfdd0


void __fastcall FUN_007cfdd0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_00666680();
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != *(int **)(param_1 + 0x58)) {
      do {
        piVar1 = *(int **)(*piVar2 + 8);
        if (piVar1 != *(int **)(*piVar2 + 0xc)) {
          do {
            *(undefined4 *)(*piVar1 + 0x84) = 0xffffffff;
            piVar1 = piVar1 + 1;
          } while (piVar1 != *(int **)(*piVar2 + 0xc));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(param_1 + 0x58));
    }
  }
  return;
}


