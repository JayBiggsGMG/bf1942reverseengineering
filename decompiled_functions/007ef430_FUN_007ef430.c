// Function: FUN_007ef430
// Address: 007ef430


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007ef430(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) && (*(int **)(param_1 + 8) != (int *)0x0)) {
    iVar1 = **(int **)(param_1 + 8);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x5c))(param_2);
    uVar2 = FUN_00804af0();
    fVar3 = (float10)(**(code **)(iVar1 + 0x58))(param_2,uVar2);
    return fVar3;
  }
  return (float10)_DAT_008c41ac;
}


