/*
 * Program: BF1942_r.exe
 * Function: FUN_005b2063
 * Entry: 005b2063
 * Naming: address-based
 */


uint FUN_005b2063(void)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  int *in_EAX;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  if ((((*(int **)(in_ECX + 0x2d4) == (int *)0x0) ||
       (in_EAX = (int *)(**(code **)(**(int **)(in_ECX + 0x2d4) + 0x104))(), (char)in_EAX != '\0'))
      && (*(char *)(in_ECX + 0x228) == '\0')) &&
     ((*(char *)(in_ECX + 0x239) == '\0' && (*(char *)(in_ECX + 0x238) == '\0')))) {
    pfVar4 = (float *)thunk_FUN_005b0bc7();
    fVar1 = *pfVar4;
    in_EAX = (int *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                             (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 >= fVar1) {
      pfVar4 = (float *)thunk_FUN_005b0c0e();
      fVar3 = (float10)*pfVar4;
      in_EAX = (int *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                               (ushort)(extraout_ST0 < fVar3) << 8 |
                               (ushort)(NAN(extraout_ST0) || NAN(fVar3)) << 10 |
                               (ushort)(extraout_ST0 == fVar3) << 0xe);
      if (extraout_ST0 >= fVar3) {
        pfVar4 = (float *)thunk_FUN_005b0c55();
        fVar3 = (float10)*pfVar4;
        in_EAX = (int *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                                 (ushort)(extraout_ST0_00 < fVar3) << 8 |
                                 (ushort)(NAN(extraout_ST0_00) || NAN(fVar3)) << 10 |
                                 (ushort)(extraout_ST0_00 == fVar3) << 0xe);
        if (extraout_ST0_00 >= fVar3) {
          pfVar4 = (float *)thunk_FUN_005b0c81();
          fVar3 = (float10)*pfVar4;
          in_EAX = (int *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                                   (ushort)(extraout_ST0_01 < fVar3) << 8 |
                                   (ushort)(NAN(extraout_ST0_01) || NAN(fVar3)) << 10 |
                                   (ushort)(extraout_ST0_01 == fVar3) << 0xe);
          if (extraout_ST0_01 < fVar3) {
            pfVar4 = (float *)thunk_FUN_005b0c81();
            fVar1 = *pfVar4;
            fVar2 = *(float *)(in_ECX + 0x264);
            in_EAX = (int *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                                     (ushort)(fVar1 < fVar2) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                     (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 < fVar2) goto LAB_005b2144;
          }
          if (*(char *)(in_ECX + 0x2c4) == '\0') {
            FUN_005b0822();
            iVar5 = thunk_FUN_0047360f();
            in_EAX = (int *)0x0;
            if (iVar5 != 0) {
              iVar5 = FUN_005b0822();
              in_EAX = *(int **)(iVar5 + 4);
              if (*in_EAX < 1) {
                iVar5 = FUN_005b0822();
                in_EAX = *(int **)(iVar5 + 4);
                if (*in_EAX != -1) goto LAB_005b2144;
              }
            }
            return CONCAT31((int3)((uint)in_EAX >> 8),1);
          }
        }
      }
    }
  }
LAB_005b2144:
  return (uint)in_EAX & 0xffffff00;
}


