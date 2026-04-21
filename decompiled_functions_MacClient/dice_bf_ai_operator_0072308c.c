/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 0072308c
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::KitType&) */

istream * dice::bf::ai::operator>>(istream *param_1,KitType *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"KTMedic");
  if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"Medic"), iVar1 == 0)) ||
     (iVar1 = std::string::compare((string *)&local_20,"3"), iVar1 == 0)) {
    *(undefined4 *)param_2 = 3;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"KTEngineer");
    if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"Engineer"), iVar1 == 0))
       || (iVar1 = std::string::compare((string *)&local_20,"4"), iVar1 == 0)) {
      *(undefined4 *)param_2 = 4;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"KTScout");
      if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"Scout"), iVar1 == 0))
         || (iVar1 = std::string::compare((string *)&local_20,"0"), iVar1 == 0)) {
        *(undefined4 *)param_2 = 0;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"KTAT");
        if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"AT"), iVar1 == 0))
           || (iVar1 = std::string::compare((string *)&local_20,"2"), iVar1 == 0)) {
          *(undefined4 *)param_2 = 2;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"KTAssault");
          if (((iVar1 == 0) ||
              (iVar1 = std::string::compare((string *)&local_20,"Assault"), iVar1 == 0)) ||
             (iVar1 = std::string::compare((string *)&local_20,"1"), iVar1 == 0)) {
            *(undefined4 *)param_2 = 1;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"KTRocketPack");
            if (((iVar1 == 0) ||
                (iVar1 = std::string::compare((string *)&local_20,"RocketPack"), iVar1 == 0)) ||
               (iVar1 = std::string::compare((string *)&local_20,"5"), iVar1 == 0)) {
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


