/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3c67
 * Entry: 008e3c67
 * Naming: address-based
 */


undefined4 FUN_008e3c67(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = (*(int **)(in_ECX + 0x14))[2];
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x68))(param_1);
  iVar3 = iVar3 + -1;
  if (iVar4 < iVar3) {
    (**(code **)(*param_1 + 0x9c))(*(undefined4 *)(in_ECX + 0x4c),0x3f800000);
    iVar4 = iVar4 + 1;
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x70))(iVar4);
    fVar2 = (float)iVar4;
    fVar1 = ((*(float *)(param_2 + 0xc) - (*(float *)(in_ECX + 0x18) + *(float *)(in_ECX + 0x18))) /
             *(float *)(in_ECX + 0x18) + (float)*(int *)(in_ECX + 8)) - 1.0;
    iVar3 = CONCAT22((short)((uint)param_2 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (fVar1 == fVar2)) {
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


