/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator>>
 * Entry: 0055da40
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ConnectionType&) */

istream * dice::bf::operator>>(istream *param_1,ConnectionType *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  *(undefined4 *)param_2 = 6;
  cVar1 = std::operator==(asStack_20,"CTConnecting");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"CTModem28Kbps");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"CTModem56Kbps");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"CTCable128Kbps");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"CTCable256Kbps");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"CTLanT1");
            if (cVar1 != '\0') {
              *(undefined4 *)param_2 = 5;
            }
          }
          else {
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
  }
  else {
    *(undefined4 *)param_2 = 0;
  }
  std::string::~string(asStack_20);
  return param_1;
}


