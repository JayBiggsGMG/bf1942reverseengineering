// Original: clearStates
// Cleaned: clearStates
// Address: 0x08659AD0


/* dice::bf::ai::SAIMap::clearStates(float*, float*) */

void __thiscall dice::bf::ai::SAIMap::clearStates(SAIMap *this,float *param_1,float *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    param_1[iVar1] = 0.0;
    param_2[iVar1] = 0.0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  param_1[0x2f] = 1.0;
  param_2[0x2f] = 1.0;
  param_1[0xd] = 1.0;
  param_2[0xd] = 1.0;
  return;
}

