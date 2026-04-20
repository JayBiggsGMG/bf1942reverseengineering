/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator>>
 * Entry: 00254a2c
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::rend::DeviceBehaviourMode&)
    */

istream * dice::ref2::rend::operator>>(istream *param_1,DeviceBehaviourMode *param_2)

{
  char cVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  std::operator>>(param_1,&local_50);
  std::string::string(asStack_44,"DBMHardwareVertexProcessing");
  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(&local_50,asStack_44);
  std::string::~string(asStack_44);
  if (cVar1 == '\0') {
    std::string::string(asStack_38,"DBMMixedVertexProcessing");
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(&local_50,asStack_38);
    std::string::~string(asStack_38);
    if (cVar1 == '\0') {
      std::string::string(asStack_2c,"DBMPureDevice");
      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(&local_50,asStack_2c);
      std::string::~string(asStack_2c);
      if (cVar1 == '\0') {
        std::string::string(asStack_20,"DBMSoftwareVertexProcessing");
        cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(&local_50,asStack_20);
        std::string::~string(asStack_20);
        if (cVar1 != '\0') {
          *(undefined4 *)param_2 = 4;
        }
      }
      else {
        *(undefined4 *)param_2 = 3;
      }
    }
    else {
      *(undefined4 *)param_2 = 2;
    }
  }
  else {
    *(undefined4 *)param_2 = 1;
  }
  std::string::~string((string *)&local_50);
  return param_1;
}


