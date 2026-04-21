// Original: getStatistics
// Cleaned: getStatistics
// Address: 0x0865BF50


/* dice::bf::ai::CustomCurve::getStatistics(float, float, float, int) const */

void dice::bf::ai::CustomCurve::getStatistics(float param_1,float param_2,float param_3,int param_4)

{
  ostream *poVar1;
  
  std::operator<<((ostream *)std::cout,"\nCUSTOMCURVE STATISTICS\n----------------------\n");
  poVar1 = std::operator<<((ostream *)std::cout,"Curve has ");
  if (((*(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0xc) & 0x40) == 0) &&
     ((*(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0xc) & 8) == 0)) {
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(ulong *)((int)param_1 + 8));
  }
  else {
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(ulong *)((int)param_1 + 8));
  }
  poVar1 = std::operator<<(poVar1," elements and uses a total of ");
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)((int)param_1 + 8) * 4 + 0x18);
  std::operator<<(poVar1," bytes.\n\n");
  testBounds((CustomCurve *)param_1,param_2,param_3,(float)param_4);
  accuracyTest((CustomCurve *)param_1,param_2);
  performanceTest((int)param_1);
  return;
}

