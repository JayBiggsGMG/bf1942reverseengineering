/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 007225f4
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::StrategyCondition::Compare&)
    */

istream * dice::bf::ai::operator>>(istream *param_1,Compare *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Equal");
  if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"="), iVar1 == 0)) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"EqualGreater");
    if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,">="), iVar1 == 0)) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"EqualSmaller");
      if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"<="), iVar1 == 0)) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"Quotient");
        if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"/"), iVar1 == 0)) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"QuotientGreater");
          if (iVar1 != 0) {
            iVar1 = std::string::compare((string *)&local_20,">/");
            if (iVar1 != 0) {
              iVar1 = std::string::compare((string *)&local_20,"QuotientSmaller");
              if ((iVar1 == 0) ||
                 (iVar1 = std::string::compare((string *)&local_20,"</"), iVar1 == 0)) {
                *(undefined4 *)param_2 = 5;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"Difference");
                if ((iVar1 == 0) ||
                   (iVar1 = std::string::compare((string *)&local_20,"-"), iVar1 == 0)) {
                  *(undefined4 *)param_2 = 6;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"DifferenceGreater");
                  if ((iVar1 == 0) ||
                     (iVar1 = std::string::compare((string *)&local_20,">-"), iVar1 == 0)) {
                    *(undefined4 *)param_2 = 7;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"DifferenceSmaller");
                    if ((iVar1 == 0) ||
                       (iVar1 = std::string::compare((string *)&local_20,"<-"), iVar1 == 0)) {
                      *(undefined4 *)param_2 = 8;
                    }
                    else {
                      *(undefined4 *)param_2 = 9;
                    }
                  }
                }
              }
              goto LAB_00722858;
            }
          }
          *(undefined4 *)param_2 = 4;
        }
      }
    }
  }
LAB_00722858:
  std::string::~string((string *)&local_20);
  return param_1;
}


