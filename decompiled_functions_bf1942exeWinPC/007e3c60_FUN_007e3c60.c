// Function: FUN_007e3c60
// Address: 007e3c60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_007e3c60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  float10 fVar1;
  undefined2 extraout_var;
  uint uVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x5c))(param_2);
    fVar1 = (float10)_DAT_008c41ac;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if (fVar3 == fVar1) goto LAB_007e3c90;
  }
  uVar2 = FUN_007f5f30(param_5);
  if ((char)uVar2 != '\0') {
    uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x40))(param_2,param_3,param_4,param_5);
    return uVar2;
  }
LAB_007e3c90:
  return uVar2 & 0xffffff00;
}


