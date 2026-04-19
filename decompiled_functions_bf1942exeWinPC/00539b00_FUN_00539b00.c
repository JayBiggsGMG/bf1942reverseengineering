// Function: FUN_00539b00
// Address: 00539b00


int __fastcall FUN_00539b00(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x2d0);
  if (iVar3 == 0) {
    uVar5 = CONCAT44(*(undefined4 *)(param_1 + 0x4c),param_1 + 0x188);
  }
  else if (*(int *)(iVar3 + 0x2d0) == 0) {
    uVar5 = CONCAT44(*(undefined4 *)(param_1 + 0x4c),iVar3 + 0x188);
  }
  else {
    uVar5 = FUN_00539920();
  }
  fVar1 = *(float *)uVar5;
  fVar2 = *(float *)((int)((ulonglong)uVar5 >> 0x20) + 0x548);
  uVar4 = (uint3)(CONCAT22((short)((ulonglong)uVar5 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 == fVar2) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


