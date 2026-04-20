/*
 * Program: BF1942_r.exe
 * Function: FUN_00906436
 * Entry: 00906436
 * Naming: address-based
 */


uint FUN_00906436(undefined4 param_1)

{
  int *piVar1;
  undefined2 extraout_var;
  uint in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int **)(in_ECX + 8) != (int *)0x0) && (*(int *)(in_ECX + 0xc) != 0)) {
    piVar1 = *(int **)(in_ECX + 0xc);
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1);
    fVar2 = (float10)(float)fVar2;
    in_ECX = CONCAT22(extraout_var,
                      (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                      (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 == fVar2) {
      return CONCAT31((int3)(in_ECX >> 8),1);
    }
  }
  return in_ECX & 0xffffff00;
}


