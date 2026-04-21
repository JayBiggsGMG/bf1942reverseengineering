// Function: FUN_007a4240
// Address: 007a4240


void __thiscall FUN_007a4240(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x24);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*puVar1;
  }
  FUN_007a4090(param_2);
  fVar3 = (float10)(**(code **)(*piVar2 + 0x10))();
  FUN_007a3dd0((float)fVar3);
  FUN_007a3ec0();
  return;
}


