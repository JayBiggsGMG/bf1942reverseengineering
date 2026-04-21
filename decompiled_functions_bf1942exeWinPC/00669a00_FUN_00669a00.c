// Function: FUN_00669a00
// Address: 00669a00


uint __thiscall FUN_00669a00(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3;
  uVar2 = param_2 - *(int *)(param_1 + 100) & 0x3f;
  if ((uVar2 < 0x20) && (*(int *)(param_1 + 100) = param_2, uVar2 != 0)) {
    while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
      param_2._1_3_ = (uint3)((uint)param_2 >> 8);
      if ((uVar1 & 1 << ((byte)uVar2 & 0x1f)) == 0) {
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
        param_2 = (uint)param_2._1_3_ << 8;
      }
      else {
        param_2 = CONCAT31(param_2._1_3_,1);
      }
      FUN_006696b0(&param_2);
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    }
    uVar2 = *(uint *)(param_1 + 0x70);
    if (*(uint *)(param_1 + 0x6c) < uVar2) {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


