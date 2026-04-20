/*
 * Program: BF1942_r.exe
 * Function: FUN_008f74b7
 * Entry: 008f74b7
 * Naming: address-based
 */


uint FUN_008f74b7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  uint uVar2;
  undefined2 extraout_var;
  int in_ECX;
  int *piVar3;
  float10 fVar4;
  
  uVar2 = FUN_009092ca(param_4);
  if ((char)uVar2 != '\0') {
    if ((*(int **)(in_ECX + 0xc) == (int *)0x0) && (*(int **)(in_ECX + 8) != (int *)0x0)) {
      uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x40))(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    fVar1 = (float10)0.0;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                     (ushort)(fVar4 == fVar1) << 0xe);
    if (fVar4 == fVar1) {
      piVar3 = *(int **)(in_ECX + 0x10);
    }
    else {
      piVar3 = *(int **)(in_ECX + 8);
    }
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x40))(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


