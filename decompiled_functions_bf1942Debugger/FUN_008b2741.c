/*
 * Program: BF1942_r.exe
 * Function: FUN_008b2741
 * Entry: 008b2741
 * Naming: address-based
 */


uint FUN_008b2741(undefined4 param_1,float *param_2)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int in_ECX;
  int *piVar7;
  
  FUN_008470a0();
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  fVar3 = (*(float *)(iVar4 + 8) - *param_2) * 0.0 + (*(float *)(iVar4 + 0xc) - param_2[1]) * 0.0;
  bVar2 = fVar3 < 0.0;
  puVar5 = (undefined4 *)
           CONCAT22((short)((uint)iVar4 >> 0x10),
                    (ushort)bVar2 << 8 | (ushort)NAN(fVar3) << 10 | (ushort)(fVar3 == 0.0) << 0xe);
  if (((float)piVar1[2] - *param_2) * 0.0 + ((float)piVar1[3] - param_2[1]) * 0.0 < 0.0) {
    if (!bVar2) goto LAB_008b2828;
  }
  else if (bVar2 != (fVar3 == 0.0)) goto LAB_008b2828;
  if (piVar1 == (int *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*piVar1;
  }
  piVar7 = (int *)*puVar5;
  fVar3 = ((float)puVar5[2] - *param_2) * 0.0 + ((float)puVar5[3] - param_2[1]) * 0.0;
  while( true ) {
    if (piVar7 == piVar1) {
      return (uint)puVar5 & 0xffffff00;
    }
    bVar2 = fVar3 < 0.0;
    uVar6 = (ushort)((uint)puVar5 >> 0x10);
    fVar3 = ((float)piVar7[2] - *param_2) * 0.0 + ((float)piVar7[3] - param_2[1]) * 0.0;
    if (bVar2) break;
    puVar5 = (undefined4 *)
             CONCAT22(uVar6,(ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                            (ushort)(fVar3 == 0.0) << 0xe);
    if (fVar3 < 0.0 != (fVar3 == 0.0)) goto LAB_008b2828;
    piVar7 = (int *)*piVar7;
  }
  puVar5 = (undefined4 *)((uint)uVar6 << 0x10 | 0x4000);
LAB_008b2828:
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}


