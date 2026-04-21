// Function: FUN_00759990
// Address: 00759990


int FUN_00759990(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  uint3 uVar4;
  float unaff_ESI;
  float unaff_EDI;
  float unaff_retaddr;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_2 + 0xa4))(*puVar2,puVar2[2]);
  iVar3 = (**(code **)(*param_1 + 0x24))();
  fVar1 = (float)&local_c * *(float *)(iVar3 + 0x10) +
          unaff_EDI * *(float *)(iVar3 + 0x14) + unaff_ESI * *(float *)(iVar3 + 0x18);
  uVar4 = (uint3)(CONCAT22((short)((uint)(iVar3 + 0x10) >> 0x10),
                           (ushort)(fVar1 < unaff_retaddr) << 8 |
                           (ushort)(NAN(fVar1) || NAN(unaff_retaddr)) << 10 |
                           (ushort)(fVar1 == unaff_retaddr) << 0xe) >> 8);
  if (fVar1 < unaff_retaddr) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


