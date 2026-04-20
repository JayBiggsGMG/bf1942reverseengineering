/*
 * Program: BF1942_r.exe
 * Function: FUN_008f77b2
 * Entry: 008f77b2
 * Naming: address-based
 */


uint FUN_008f77b2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
      if (fVar3 == fVar1) goto LAB_008f77ec;
    }
    in_EAX = FUN_009092ca(param_4);
    if ((char)in_EAX != '\0') {
                    /* WARNING: Could not recover jumptable at 0x008f77fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x40))();
      return uVar2;
    }
  }
LAB_008f77ec:
  return in_EAX & 0xffffff00;
}


