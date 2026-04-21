/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom18PatchShaderBuilder11beginShaderERKSsS5_
 * Entry: 002eddac
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24geom18PatchShaderBuilder11beginShaderERKSsS5_
          (longlong param_1,string *param_2,undefined8 param_3)

{
  char cVar1;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  std::string::string(asStack_50,"Mask");
  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_3,asStack_50);
  std::string::~string(asStack_50);
  if (cVar1 == '\0') {
    std::string::string(asStack_44,"Single");
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_3,asStack_44);
    std::string::~string(asStack_44);
    if (cVar1 == '\0') {
      std::string::string(asStack_38,"Water");
      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_3,asStack_38);
      std::string::~string(asStack_38);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  std::string::assign((string *)((int)param_1 + 0x20),param_2);
  std::string::assign((string *)((int)param_1 + 0x2c),(string *)param_3);
  __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref24rend17BSubShaderBuilderINS4_4geom19IPatchShaderBuilderEE5ParamEENSt18__map_do_transformISsSL_NS4_19NoCaseStringCompareESaISM_ELu7__bool80EE13value_compareESaISM_EE5clearEv
            (param_1 + 4);
  return 1;
}


