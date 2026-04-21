/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 007219d0
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::CombatStrengthType&) */

istream * dice::bf::ai::operator>>(istream *param_1,CombatStrengthType *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"0");
  if ((((iVar1 == 0) ||
       (iVar1 = std::string::compare((string *)&local_20,"CSTInfantry"), iVar1 == 0)) ||
      (iVar1 = std::string::compare((string *)&local_20,"CSTInfantery"), iVar1 == 0)) ||
     ((iVar1 = std::string::compare((string *)&local_20,"Infantry"), iVar1 == 0 ||
      (iVar1 = std::string::compare((string *)&local_20,"Infantery"), iVar1 == 0)))) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"1");
    if ((iVar1 == 0) ||
       ((iVar1 = std::string::compare((string *)&local_20,"CSTLightArmour"), iVar1 == 0 ||
        (iVar1 = std::string::compare((string *)&local_20,"LightArmour"), iVar1 == 0)))) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"2");
      if (iVar1 != 0) {
        iVar1 = std::string::compare((string *)&local_20,"CSTHeavyArmour");
        if ((iVar1 != 0) &&
           (iVar1 = std::string::compare((string *)&local_20,"HeavyArmour"), iVar1 != 0)) {
          iVar1 = std::string::compare((string *)&local_20,"3");
          if ((iVar1 == 0) ||
             ((iVar1 = std::string::compare((string *)&local_20,"CSTNavalArmour"), iVar1 == 0 ||
              (iVar1 = std::string::compare((string *)&local_20,"NavalArmour"), iVar1 == 0)))) {
            *(undefined4 *)param_2 = 3;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"4");
            if ((iVar1 == 0) ||
               ((iVar1 = std::string::compare((string *)&local_20,"CSTSubmarine"), iVar1 == 0 ||
                (iVar1 = std::string::compare((string *)&local_20,"Submarine"), iVar1 == 0)))) {
              *(undefined4 *)param_2 = 4;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"5");
              if ((iVar1 == 0) ||
                 ((iVar1 = std::string::compare((string *)&local_20,"CSTAir"), iVar1 == 0 ||
                  (iVar1 = std::string::compare((string *)&local_20,"Air"), iVar1 == 0)))) {
                *(undefined4 *)param_2 = 5;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"CSTNumberOfTypes");
                if (iVar1 != 0) {
                  std::string::compare((string *)&local_20,"All");
                }
                *(undefined4 *)param_2 = 6;
              }
            }
          }
          goto LAB_00721c68;
        }
      }
      *(undefined4 *)param_2 = 2;
    }
  }
LAB_00721c68:
  std::string::~string((string *)&local_20);
  return param_1;
}


