// Original: between
// Cleaned: between
// Address: 0x0832DF90


/* dice::TrueRandom::between(float, float) */

longdouble dice::TrueRandom::between(float param_1,float param_2)

{
  longdouble extraout_ST0;
  
  random();
  return extraout_ST0 * (longdouble)(param_2 - param_1) + (longdouble)param_1;
}

