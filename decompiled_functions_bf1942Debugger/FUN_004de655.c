/*
 * Program: BF1942_r.exe
 * Function: FUN_004de655
 * Entry: 004de655
 * Naming: address-based
 */


int FUN_004de655(int *param_1)

{
  float10 fVar1;
  int *piVar2;
  undefined2 extraout_var;
  uint3 uVar4;
  int iVar3;
  float10 fVar5;
  float in_stack_00000014;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x38))();
  (**(code **)(*piVar2 + 0x34))();
  fVar5 = (float10)thunk_FUN_004ac29e();
  fVar1 = (float10)in_stack_00000014;
  uVar4 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar5 < fVar1) << 8 | (ushort)(NAN(fVar5) || NAN(fVar1)) << 10 |
                           (ushort)(fVar5 == fVar1) << 0xe) >> 8);
  if (fVar5 < fVar1 == (fVar5 == fVar1)) {
    iVar3 = (uint)uVar4 << 8;
  }
  else {
    iVar3 = CONCAT31(uVar4,1);
  }
  return iVar3;
}


