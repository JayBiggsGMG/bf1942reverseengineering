/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::createQuad
 * Entry: 002e1e94
 * Naming: semantic
 */


/* dice::ref2::geom::createQuad(unsigned short*&, int, int, int, __bool8, __bool8) */

void dice::ref2::geom::createQuad
               (int *param_1,short param_2,ulonglong param_3,short param_4,ulonglong param_5,
               char param_6)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  param_5 = param_5 & 0xff;
  if (param_6 == '\0') {
    param_5 = (ulonglong)(LZCOUNT((int)param_5) << 0x20) >> 0x25;
  }
  if (param_5 != 0) {
    psVar1 = (short *)*param_1;
    sVar3 = param_2 + (short)((param_3 & 0xffffffff) << 4) + (short)param_3;
    sVar4 = param_4 * sVar3;
    *psVar1 = sVar4;
    param_2 = param_2 + (short)((param_3 + 1 & 0xffffffff) << 4) + (short)(param_3 + 1);
    *param_1 = (int)(psVar1 + 1);
    psVar1[1] = param_4 * param_2;
    sVar2 = param_4 * (param_2 + 1);
    *param_1 = (int)(psVar1 + 2);
    psVar1[2] = sVar2;
    *param_1 = (int)(psVar1 + 3);
    psVar1[3] = sVar2;
    *param_1 = (int)(psVar1 + 4);
    psVar1[4] = param_4 * (sVar3 + 1);
    *param_1 = (int)(psVar1 + 5);
    psVar1[5] = sVar4;
    *param_1 = (int)(psVar1 + 6);
    return;
  }
  psVar1 = (short *)*param_1;
  sVar3 = param_2 + (short)((param_3 & 0xffffffff) << 4) + (short)param_3;
  *psVar1 = param_4 * sVar3;
  param_2 = param_2 + (short)((param_3 + 1 & 0xffffffff) << 4) + (short)(param_3 + 1);
  sVar2 = param_4 * param_2;
  *param_1 = (int)(psVar1 + 1);
  psVar1[1] = sVar2;
  sVar3 = param_4 * (sVar3 + 1);
  *param_1 = (int)(psVar1 + 2);
  psVar1[2] = sVar3;
  *param_1 = (int)(psVar1 + 3);
  psVar1[3] = sVar2;
  *param_1 = (int)(psVar1 + 4);
  psVar1[4] = param_4 * (param_2 + 1);
  *param_1 = (int)(psVar1 + 5);
  psVar1[5] = sVar3;
  *param_1 = (int)(psVar1 + 6);
  return;
}


