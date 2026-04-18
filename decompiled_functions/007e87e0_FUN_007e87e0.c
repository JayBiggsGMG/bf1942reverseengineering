// Function: FUN_007e87e0
// Address: 007e87e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_007e87e0(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  float10 fVar2;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x5c))(param_2);
    if (fVar2 != (float10)_DAT_008c41ac) {
      uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4c))(param_2,0);
      return uVar1 & 0xffffff00;
    }
    in_EAX = (**(code **)(**(int **)(param_1 + 4) + 0x4c))(param_2,0x3f800000);
  }
  return in_EAX & 0xffffff00;
}


