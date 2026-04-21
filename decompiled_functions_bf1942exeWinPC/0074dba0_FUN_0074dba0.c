// Function: FUN_0074dba0
// Address: 0074dba0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0074dba0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  float fVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
  if (piVar1 != (int *)0x0) {
    fVar2 = (float10)(**(code **)(*piVar1 + 0x1c))();
    fVar3 = (float)fVar2;
    fVar2 = (float10)(**(code **)(*piVar1 + 0x2c))();
    return (float10)fVar3 - fVar2;
  }
  return (float10)_DAT_008c41ac;
}


