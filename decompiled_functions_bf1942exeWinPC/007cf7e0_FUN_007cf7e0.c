// Function: FUN_007cf7e0
// Address: 007cf7e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007cf7e0(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_ESI;
  
  iVar1 = (*(int **)(param_1 + 0x14))[2];
  iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 0x68))(param_2);
  if (iVar1 < iVar4 + -1) {
    (**(code **)(*param_2 + 0x9c))(*(undefined4 *)(param_1 + 0x4c),0x3f800000);
    (**(code **)(**(int **)(param_1 + 0x14) + 0x70))(iVar1 + 1);
    fVar3 = (float)unaff_ESI;
    fVar2 = ((*(float *)(iVar1 + 0xd) - (*(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x18))) /
             *(float *)(param_1 + 0x18) + (float)*(int *)(param_1 + 8)) - _DAT_008c53c8;
    uVar5 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar1 + 1) >> 0x10),
                                     (ushort)(fVar2 < fVar3) << 8 |
                                     (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                                     (ushort)(fVar2 == fVar3) << 0xe) >> 8),1);
    if (fVar2 < fVar3 != (fVar2 == fVar3)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      return uVar5;
    }
  }
  else {
    uVar5 = CONCAT31((int3)((uint)(iVar4 + -1) >> 8),1);
  }
  return uVar5;
}


