// Original: getExactTime
// Cleaned: getExactTime
// Address: 0x0841F1D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::System::getExactTime() */

longdouble dice::ref2::io::System::getExactTime(void)

{
  int iVar1;
  longdouble lVar2;
  uint local_14;
  int local_10;
  
  get_rdtsc((ulonglong *)&local_14);
  iVar1 = (local_10 - starttid._4_4_) - (uint)(local_14 < (uint)starttid);
  lVar2 = (longdouble)CONCAT44(iVar1,local_14 - (uint)starttid);
  if (iVar1 < 0) {
    lVar2 = _DAT_0869a9d0 + lVar2;
  }
  return (longdouble)(double)lVar2 * (longdouble)frequencyFactor;
}

