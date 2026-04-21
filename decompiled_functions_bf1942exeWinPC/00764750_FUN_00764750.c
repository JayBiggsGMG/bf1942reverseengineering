// Function: FUN_00764750
// Address: 00764750


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00764750(int *param_1,int param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint3 uVar4;
  
  if (*param_1 == 0) {
    *param_1 = param_2;
  }
  uVar2 = FUN_004f56f0();
  iVar3 = ((int)(uVar2 | 0x80) >> 7) + 1;
  fVar1 = (float)iVar3 * _DAT_008ea534;
  uVar4 = (uint3)(CONCAT22((short)((uint)iVar3 >> 0x10),
                           (ushort)(fVar1 < param_3) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
                           (ushort)(fVar1 == param_3) << 0xe) >> 8);
  if (fVar1 < param_3) {
    *param_1 = param_2;
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}


