// Function: FUN_00440360
// Address: 00440360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_00440360(double param_1)

{
  unkbyte10 Var1;
  
  if (_DAT_008d1a40 < param_1) {
    Var1 = fsin((float10)_DAT_008d1a40);
    return Var1;
  }
  if (param_1 < _DAT_008d1a38) {
    Var1 = fsin((float10)_DAT_008d1a38);
    return Var1;
  }
  Var1 = fsin((float10)param_1);
  return Var1;
}


