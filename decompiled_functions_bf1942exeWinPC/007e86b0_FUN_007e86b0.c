// Function: FUN_007e86b0
// Address: 007e86b0


uint __thiscall FUN_007e86b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = *(int **)(param_1 + 4);
  if ((piVar2 != (int *)0x0) && (*(int **)(param_1 + 8) != (int *)0x0)) {
    iVar1 = *piVar2;
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
    piVar2 = (int *)(**(code **)(iVar1 + 0x4c))(param_2,(float)fVar3);
  }
  return (uint)piVar2 & 0xffffff00;
}


