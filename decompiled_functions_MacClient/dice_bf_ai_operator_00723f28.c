/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 00723f28
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::LandingZoneDirection&) */

istream * dice::bf::ai::operator>>(istream *param_1,LandingZoneDirection *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"LZXMin");
  if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"XMin"), iVar1 == 0)) ||
     (iVar1 = std::string::compare((string *)&local_20,"0"), iVar1 == 0)) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"LZZMin");
    if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"ZMin"), iVar1 == 0)) ||
       (iVar1 = std::string::compare((string *)&local_20,"1"), iVar1 == 0)) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"LZXMax");
      if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"XMax"), iVar1 == 0))
         || (iVar1 = std::string::compare((string *)&local_20,"2"), iVar1 == 0)) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"LZZMax");
        if (((iVar1 == 0) || (iVar1 = std::string::compare((string *)&local_20,"ZMax"), iVar1 == 0))
           || (iVar1 = std::string::compare((string *)&local_20,"3"), iVar1 == 0)) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"LZUndefined");
          if (((iVar1 != 0) &&
              (iVar1 = std::string::compare((string *)&local_20,"Undefined"), iVar1 != 0)) &&
             (iVar1 = std::string::compare((string *)&local_20,"-1"), iVar1 != 0)) {
            std::string::compare((string *)&local_20,"4");
          }
          *(undefined4 *)param_2 = 4;
        }
      }
    }
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


