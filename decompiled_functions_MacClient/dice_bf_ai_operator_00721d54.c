/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 00721d54
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::bf::ai::StrategyCondition::ConditionStrength&) */

istream * dice::bf::ai::operator>>(istream *param_1,ConditionStrength *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Required");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"RequiredPositive");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"RequiredNegative");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"Advisory");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"AdvisoryPositive");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 4;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"AdvisoryNegative");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 5;
            }
            else {
              *(undefined4 *)param_2 = 6;
            }
          }
        }
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


