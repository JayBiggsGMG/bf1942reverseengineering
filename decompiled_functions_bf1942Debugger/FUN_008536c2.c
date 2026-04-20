/*
 * Program: BF1942_r.exe
 * Function: FUN_008536c2
 * Entry: 008536c2
 * Naming: address-based
 */


int FUN_008536c2(int *param_1,int *param_2,float param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  uint3 uVar4;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_2 + 0xa4))(*puVar2,puVar2[2],&local_10);
  iVar3 = (**(code **)(*param_1 + 0x24))();
  fVar1 = local_10 * *(float *)(iVar3 + 0x10) +
          local_c * *(float *)(iVar3 + 0x14) + local_8 * *(float *)(iVar3 + 0x18);
  uVar4 = (uint3)(CONCAT22((short)((uint)(iVar3 + 0x10) >> 0x10),
                           (ushort)(fVar1 < param_3) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
                           (ushort)(fVar1 == param_3) << 0xe) >> 8);
  if (fVar1 < param_3) {
    iVar3 = CONCAT31(uVar4,1);
  }
  else {
    iVar3 = (uint)uVar4 << 8;
  }
  return iVar3;
}


