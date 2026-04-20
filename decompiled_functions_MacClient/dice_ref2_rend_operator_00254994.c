/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator<<
 * Entry: 00254994
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::rend::DeviceBehaviourMode)
    */

undefined8 dice::ref2::rend::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 3) {
    std::operator<<(poVar1,"DBMPureDevice");
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      std::operator<<(poVar1,"DBMHardwareVertexProcessing");
    }
    else if (0 < param_2) {
      std::operator<<(poVar1,"DBMMixedVertexProcessing");
    }
  }
  else if (param_2 < 5) {
    std::operator<<(poVar1,"DBMSoftwareVertexProcessing");
  }
  return param_1;
}


