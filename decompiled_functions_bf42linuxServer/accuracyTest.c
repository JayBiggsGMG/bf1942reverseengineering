// Original: accuracyTest
// Cleaned: accuracyTest
// Address: 0x0865BEA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CustomCurve::accuracyTest(float) const */

void __thiscall dice::bf::ai::CustomCurve::accuracyTest(CustomCurve *this,float param_1)

{
  ostream *poVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  std::operator<<((ostream *)std::cout,"\nACCURACY TESTS:\n");
  lVar2 = (longdouble)testAccuracy(this,param_1,true);
  lVar3 = (longdouble)testAccuracy(this,param_1,false);
  poVar1 = std::operator<<((ostream *)std::cout,"Curve is ");
  poVar1 = (ostream *)
           std::ostream::operator<<(poVar1,(double)((1.0 - (float)lVar3) * _DAT_086644ac));
  std::operator<<(poVar1,"% accurate without interpolation\n");
  poVar1 = std::operator<<((ostream *)std::cout,"Curve is ");
  poVar1 = (ostream *)
           std::ostream::operator<<(poVar1,(double)((1.0 - (float)lVar2) * _DAT_086644ac));
  std::operator<<(poVar1,"% accurate with interpolation\n");
  return;
}

