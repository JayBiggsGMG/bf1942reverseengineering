// Original: testBounds
// Cleaned: testBounds
// Address: 0x0865BC10


/* dice::bf::ai::CustomCurve::testBounds(float, float, float) const */

char __thiscall
dice::bf::ai::CustomCurve::testBounds(CustomCurve *this,float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  ostream *poVar3;
  undefined1 *puVar4;
  char cVar5;
  longdouble lVar6;
  char *pcVar7;
  float local_14;
  
  cVar5 = '\x01';
  fVar1 = *(float *)(this + 0xc);
  fVar2 = *(float *)(this + 0x10);
  if (fVar1 < fVar2) {
    cVar5 = '\x01';
    local_14 = fVar1;
    do {
      lVar6 = (longdouble)calculate(this,local_14,true);
      if ((lVar6 < (longdouble)param_2) || ((longdouble)param_3 < lVar6)) {
        poVar3 = std::operator<<((ostream *)std::cout,"Interpolated value[");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)local_14);
        poVar3 = std::operator<<(poVar3,"] = ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)(float)lVar6);
        poVar3 = std::operator<<(poVar3," is out of boundary (");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)param_2);
        poVar3 = std::operator<<(poVar3,",");
        cVar5 = '\0';
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)param_3);
        std::operator<<(poVar3,")\n");
      }
      fVar2 = *(float *)(this + 0x10);
      fVar1 = *(float *)(this + 0xc);
      local_14 = (fVar2 - fVar1) / ((float)*(int *)(this + 8) * param_1) + local_14;
    } while (local_14 < fVar2);
  }
  local_14 = fVar1;
  if (fVar1 < fVar2) {
    do {
      lVar6 = (longdouble)calculate(this,local_14,true);
      if ((lVar6 < (longdouble)param_2) || ((longdouble)param_3 < lVar6)) {
        poVar3 = std::operator<<((ostream *)std::cout,"Non-interpolated value[");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)local_14);
        poVar3 = std::operator<<(poVar3,"] = ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)(float)lVar6);
        poVar3 = std::operator<<(poVar3," is out of boundary (");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)param_2);
        poVar3 = std::operator<<(poVar3,",");
        cVar5 = '\0';
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)param_3);
        std::operator<<(poVar3,")\n");
      }
      local_14 = (*(float *)(this + 0x10) - *(float *)(this + 0xc)) /
                 ((float)*(int *)(this + 8) * param_1) + local_14;
    } while (local_14 < *(float *)(this + 0x10));
  }
  if (cVar5 == '\0') {
    pcVar7 = "BOUNDS CHECK : Failed\n";
    puVar4 = std::cout;
  }
  else {
    poVar3 = std::operator<<((ostream *)std::cout,"All values are within bounds (");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)param_2);
    poVar3 = std::operator<<(poVar3,",");
    puVar4 = (undefined1 *)std::ostream::operator<<(poVar3,(double)param_3);
    pcVar7 = ")\n";
  }
  std::operator<<((ostream *)puVar4,pcVar7);
  return cVar5;
}

