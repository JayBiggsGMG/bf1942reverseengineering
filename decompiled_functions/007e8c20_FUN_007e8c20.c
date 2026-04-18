// Function: FUN_007e8c20
// Address: 007e8c20


uint __thiscall FUN_007e8c20(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  
  piVar4 = *(int **)(param_1 + 4);
  if (((piVar4 != (int *)0x0) && (*(int **)(param_1 + 8) != (int *)0x0)) &&
     (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    iVar2 = *piVar4;
    fVar5 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
    (**(code **)(*piVar1 + 0x5c))(param_2,(float)fVar5);
    uVar3 = FUN_00804af0();
    piVar4 = (int *)(**(code **)(iVar2 + 0x40))(param_2,uVar3);
  }
  return (uint)piVar4 & 0xffffff00;
}


