// Original: getFastThreshold
// Cleaned: getFastThreshold
// Address: 0x08476AD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIConsole::getFastThreshold() */

longdouble dice::bf::ai::AIConsole::getFastThreshold(void)

{
  int iVar1;
  int *piVar2;
  SAIMap *this;
  longdouble lVar3;
  
  iVar1 = getActiveAIMain();
  if (iVar1 != 0) {
    piVar2 = (int *)getActiveAIMain();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x44))(piVar2,1);
    if (piVar2 != (int *)0x0) {
      this = (SAIMap *)(**(code **)(*piVar2 + 0x28))(piVar2);
      lVar3 = (longdouble)SAIMap::getFastThreshold(this);
      return lVar3;
    }
  }
  return (longdouble)_DAT_086648ec;
}

