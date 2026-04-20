/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d743
 * Entry: 0068d743
 * Naming: address-based
 */


ushort FUN_0068d743(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  float local_1c [4];
  float local_c;
  float local_8;
  
  iVar3 = (int)local_1c - (int)in_ECX;
  local_1c[0] = param_1 - param_4;
  local_1c[1] = param_2 - param_4;
  local_1c[2] = param_3 - param_4;
  local_1c[3] = param_1 + param_4;
  local_c = param_2 + param_4;
  local_8 = param_3 + param_4;
  param_1 = param_1 + param_4;
  param_2 = param_2 + param_4;
  param_3 = param_3 + param_4;
  iVar5 = 0;
  iVar4 = (int)&param_1 - (int)in_ECX;
  while( true ) {
    fVar1 = *(float *)(iVar3 + (int)in_ECX);
    fVar2 = in_ECX[3];
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
      return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
             (ushort)(fVar1 == fVar2) << 0xe;
    }
    fVar1 = *in_ECX;
    fVar2 = *(float *)(iVar4 + (int)in_ECX);
    uVar6 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) break;
    iVar5 = iVar5 + 1;
    in_ECX = in_ECX + 1;
    if (2 < iVar5) {
      return CONCAT11((char)(uVar6 >> 8),1);
    }
  }
  return uVar6;
}


