/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMap::clearStates
 * Entry: 00617708
 * Naming: semantic
 */


/* dice::bf::ai::SAIMap::clearStates(float*, float*) */

void __thiscall dice::bf::ai::SAIMap::clearStates(SAIMap *this,float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  
  lVar3 = 2;
  pfVar2 = param_1;
  pfVar1 = param_2;
  do {
    *pfVar2 = 0.0;
    *pfVar1 = 0.0;
    pfVar2[1] = 0.0;
    pfVar1[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar1[2] = 0.0;
    pfVar2[3] = 0.0;
    pfVar1[3] = 0.0;
    pfVar2[4] = 0.0;
    pfVar1[4] = 0.0;
    pfVar2[5] = 0.0;
    pfVar1[5] = 0.0;
    pfVar2[6] = 0.0;
    pfVar1[6] = 0.0;
    pfVar2[7] = 0.0;
    pfVar1[7] = 0.0;
    pfVar2[8] = 0.0;
    pfVar1[8] = 0.0;
    pfVar2[9] = 0.0;
    pfVar1[9] = 0.0;
    pfVar2[10] = 0.0;
    pfVar1[10] = 0.0;
    pfVar2[0xb] = 0.0;
    pfVar1[0xb] = 0.0;
    pfVar2[0xc] = 0.0;
    pfVar1[0xc] = 0.0;
    pfVar2[0xd] = 0.0;
    pfVar1[0xd] = 0.0;
    pfVar2[0xe] = 0.0;
    pfVar1[0xe] = 0.0;
    pfVar2[0xf] = 0.0;
    pfVar1[0xf] = 0.0;
    pfVar2[0x10] = 0.0;
    pfVar1[0x10] = 0.0;
    pfVar2[0x11] = 0.0;
    pfVar1[0x11] = 0.0;
    pfVar2[0x12] = 0.0;
    pfVar1[0x12] = 0.0;
    pfVar2[0x13] = 0.0;
    pfVar1[0x13] = 0.0;
    pfVar2[0x14] = 0.0;
    pfVar1[0x14] = 0.0;
    pfVar2[0x15] = 0.0;
    pfVar1[0x15] = 0.0;
    pfVar2[0x16] = 0.0;
    pfVar1[0x16] = 0.0;
    pfVar2[0x17] = 0.0;
    pfVar2 = pfVar2 + 0x18;
    pfVar1[0x17] = 0.0;
    pfVar1 = pfVar1 + 0x18;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  param_1[0x2f] = 1.0;
  param_2[0x2f] = 1.0;
  param_1[0xd] = 1.0;
  param_2[0xd] = 1.0;
  return;
}


