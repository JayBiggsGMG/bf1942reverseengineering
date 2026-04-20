/*
 * Program: BF1942_r.exe
 * Function: FUN_008b31ea
 * Entry: 008b31ea
 * Naming: address-based
 */


uint FUN_008b31ea(int *param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  if (*(float *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) == 0.0) {
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    fVar1 = *(float *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4);
    uVar3 = (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
      return uVar3;
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xdc))();
    fVar1 = *(float *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4);
    uVar3 = (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 != 0.0) {
      iVar4 = (**(code **)(*param_1 + 0xdc))();
      iVar2 = *(int *)(in_ECX + 0x1c);
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      fVar1 = *(float *)(iVar2 + iVar4 * 4) / *(float *)(*(int *)(in_ECX + 0x28) + iVar5 * 4);
      if ((param_2 <= fVar1) && (fVar1 <= param_3)) {
        return 0;
      }
      return 1;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


