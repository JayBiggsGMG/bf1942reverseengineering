// Original: between
// Cleaned: between
// Address: 0x0832DF40


/* dice::TrueRandom::between(int, int) */

int dice::TrueRandom::between(int param_1,int param_2)

{
  longdouble extraout_ST0;
  
  random();
  return (int)ROUND(extraout_ST0 * (longdouble)(param_2 - param_1)) + param_1;
}

