// Original: operator<<
// Cleaned: operator
// Address: 0x0844A800


/* dice::ref2::console::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::rend::DeviceBehaviourMode) */

ostream * dice::ref2::console::operator<<(ostream *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 2) {
    pcVar1 = "DBMMixedVertexProcessing";
  }
  else if (param_2 < 3) {
    if (param_2 != 1) {
      return param_1;
    }
    pcVar1 = "DBMHardwareVertexProcessing";
  }
  else if (param_2 == 3) {
    pcVar1 = "DBMPureDevice";
  }
  else {
    if (param_2 != 4) {
      return param_1;
    }
    pcVar1 = "DBMSoftwareVertexProcessing";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

