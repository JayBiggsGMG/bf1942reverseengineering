// Original: doIt
// Cleaned: doIt
// Address: 0x0832DF00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::TrueRandom::doIt(float) */

bool dice::TrueRandom::doIt(float param_1)

{
  bool bVar1;
  longdouble extraout_ST0;
  
  if (_DAT_086856a4 < param_1) {
    random();
    bVar1 = extraout_ST0 <= (longdouble)param_1;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

