// Original: getDedicatedAverageFPS
// Cleaned: getDedicatedAverageFPS
// Address: 0x080D5ED0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Setup::getDedicatedAverageFPS() */

longdouble dice::bf::Setup::getDedicatedAverageFPS(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  iVar5 = 0;
  fVar3 = 0.0;
  fVar2 = _DAT_0866ebc8;
  fVar4 = fVar3;
  if (0 < *(int *)(setup + 0xe0)) {
    do {
      fVar1 = *(float *)(iVar5 * 4 + *(int *)(setup + 0xd0));
      fVar3 = fVar3 + fVar1;
      if (fVar1 < fVar2) {
        fVar2 = fVar1;
      }
      fVar1 = *(float *)(iVar5 * 4 + *(int *)(setup + 0xd0));
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(setup + 0xe0));
  }
  return (longdouble)ROUND(1.0 / (fVar3 / (float)*(int *)(setup + 0xe0))) +
         (longdouble)_DAT_086648e8;
}

