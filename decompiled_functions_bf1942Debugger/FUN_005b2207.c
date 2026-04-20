/*
 * Program: BF1942_r.exe
 * Function: FUN_005b2207
 * Entry: 005b2207
 * Naming: address-based
 */


uint FUN_005b2207(void)

{
  float fVar1;
  float fVar2;
  int *in_EAX;
  float *pfVar3;
  undefined2 uVar5;
  int iVar4;
  int in_ECX;
  undefined8 uVar6;
  
  if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x4d0) != 8) {
    return (uint)in_EAX & 0xffffff00;
  }
  if ((*(char *)(in_ECX + 0x228) == '\0') && (*(char *)(in_ECX + 0x238) == '\0')) {
    pfVar3 = (float *)thunk_FUN_005b0bc7();
    fVar1 = *pfVar3;
    in_EAX = (int *)CONCAT22((short)((uint)pfVar3 >> 0x10),
                             (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) goto LAB_005b231b;
    pfVar3 = (float *)thunk_FUN_005b0c0e();
    fVar1 = *pfVar3;
    in_EAX = (int *)CONCAT22((short)((uint)pfVar3 >> 0x10),
                             (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) goto LAB_005b231b;
    uVar6 = thunk_FUN_005b0c55();
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    fVar1 = *(float *)uVar6;
    uVar5 = (undefined2)((ulonglong)uVar6 >> 0x10);
    in_EAX = (int *)CONCAT22(uVar5,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) goto LAB_005b231b;
    if (*(char *)(iVar4 + 0x3cc) != '\0') {
      if (*(char *)(in_ECX + 0x2c4) != '\0') {
        fVar1 = *(float *)(in_ECX + 0x220);
        fVar2 = *(float *)(iVar4 + 0x2c8);
        in_EAX = (int *)CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                                       (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                       (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 < fVar2) goto LAB_005b231b;
      }
      pfVar3 = (float *)thunk_FUN_005b0c81();
      fVar1 = *pfVar3;
      fVar2 = *(float *)(in_ECX + 0x264);
      in_EAX = (int *)CONCAT22((short)((uint)pfVar3 >> 0x10),
                               (ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 == fVar2) goto LAB_005b22bc;
      pfVar3 = (float *)thunk_FUN_005b0c81();
      if (0.0 < *pfVar3) {
        pfVar3 = (float *)thunk_FUN_005b0c81();
        fVar1 = *pfVar3;
        fVar2 = *(float *)(in_ECX + 0x264);
        in_EAX = (int *)CONCAT22((short)((uint)pfVar3 >> 0x10),
                                 (ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 < fVar2) goto LAB_005b231b;
      }
    }
    FUN_005b0822();
    iVar4 = thunk_FUN_0047360f();
    in_EAX = (int *)0x0;
    if (iVar4 != 0) {
      iVar4 = FUN_005b0822();
      in_EAX = *(int **)(iVar4 + 4);
      if (*in_EAX < 1) {
        iVar4 = FUN_005b0822();
        in_EAX = *(int **)(iVar4 + 4);
        if (*in_EAX != -1) goto LAB_005b231b;
      }
    }
LAB_005b22bc:
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
LAB_005b231b:
  return (uint)in_EAX & 0xffffff00;
}


