// Function: FUN_00693600
// Address: 00693600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00693600(undefined4 param_1,double param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  uint3 uVar5;
  undefined1 local_20 [28];
  
  pdVar4 = (double *)FUN_00693590(local_20);
  dVar3 = *pdVar4;
  dVar2 = pdVar4[1];
  dVar1 = pdVar4[2];
  pdVar4 = (double *)FUN_00693590(local_20);
  dVar1 = ABS(*pdVar4 * dVar3 + pdVar4[1] * dVar2 + pdVar4[2] * dVar1);
  if (dVar1 <= _DAT_008d1a60) {
    dVar1 = _DAT_008d1a60 - dVar1;
  }
  else {
    dVar1 = dVar1 - _DAT_008d1a60;
  }
  uVar5 = (uint3)(CONCAT22((short)((uint)pdVar4 >> 0x10),
                           (ushort)(dVar1 < param_2) << 8 |
                           (ushort)(NAN(dVar1) || NAN(param_2)) << 10 |
                           (ushort)(dVar1 == param_2) << 0xe) >> 8);
  if (dVar1 < param_2 != (dVar1 == param_2)) {
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}


