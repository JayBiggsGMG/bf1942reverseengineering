// Original: resetExactTime
// Cleaned: resetExactTime
// Address: 0x0841F1A0


/* dice::ref2::io::System::resetExactTime() */

void dice::ref2::io::System::resetExactTime(void)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)get_rdtsc_scale();
  frequencyFactor = (double)lVar1;
  get_rdtsc(&starttid);
  return;
}

