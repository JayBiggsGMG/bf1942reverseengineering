/*
 * Program: Battlefield 1942
 * Function: _CreateSolidBrush
 * Entry: 00026e20
 * Naming: semantic
 */


HBRUSH_Mac * _CreateSolidBrush(ulong param_1)

{
  HBRUSH_Mac *this;
  Pattern aPStack_20 [8];
  RGBColor aRStack_18 [24];
  
  _GetQDGlobalsBlack(aPStack_20);
  Win2MacColor(param_1,aRStack_18);
  this = operator_new(0x18);
  if (this != (HBRUSH_Mac *)0x0) {
    HBRUSH_Mac::HBRUSH_Mac(this,aPStack_20,aRStack_18);
  }
  return this;
}


