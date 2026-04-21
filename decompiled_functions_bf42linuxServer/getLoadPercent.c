// Original: getLoadPercent
// Cleaned: getLoadPercent
// Address: 0x083623C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::LoadStat::getLoadPercent() */

longdouble __thiscall dice::ref2::LoadStat::getLoadPercent(LoadStat *this)

{
  longdouble lVar1;
  
  if (showMax == '\0') {
    if (*(uint *)(this + 0x10) == 0) {
      lVar1 = (longdouble)_DAT_08674604 + (longdouble)internalDummyCount;
      internalDummyCount = (float)lVar1;
      if (lVar1 <= (longdouble)_DAT_086644ac) {
        return lVar1;
      }
      internalDummyCount = (float)(longdouble)0;
      return (longdouble)0;
    }
    if (*(uint *)(this + 0xc) < *(uint *)(this + 0x10)) {
      lVar1 = ((longdouble)*(uint *)(this + 0xc) / (longdouble)*(uint *)(this + 0x10)) *
              (longdouble)_DAT_086644ac;
      if (lVar1 <= (longdouble)_DAT_08698704) {
        return lVar1;
      }
      return (longdouble)_DAT_086644ac;
    }
    *(uint *)(this + 0x10) = *(uint *)(this + 0xc);
  }
  return (longdouble)_DAT_086644ac;
}

