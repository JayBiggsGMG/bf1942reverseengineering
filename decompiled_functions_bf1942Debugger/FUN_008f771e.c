/*
 * Program: BF1942_r.exe
 * Function: FUN_008f771e
 * Entry: 008f771e
 * Naming: address-based
 */


uint FUN_008f771e(undefined4 param_1)

{
  float10 fVar1;
  uint in_EAX;
  undefined2 extraout_var;
  uint uVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 8) != 0) {
    if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
      fVar1 = (float10)0.0;
      in_EAX = CONCAT22(extraout_var,
                        (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                        (ushort)(fVar3 == fVar1) << 0xe);
      if (fVar3 == fVar1) goto LAB_008f7746;
    }
                    /* WARNING: Could not recover jumptable at 0x008f7754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x40))();
    return uVar2;
  }
LAB_008f7746:
  return in_EAX & 0xffffff00;
}


