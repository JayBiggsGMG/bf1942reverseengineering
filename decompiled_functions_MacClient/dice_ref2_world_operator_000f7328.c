/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f7328
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::ref2::world::CameraShakeTriggers&) */

istream * dice::ref2::world::operator>>(istream *param_1,CameraShakeTriggers *param_2)

{
  char cVar1;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  std::string::string(asStack_60);
  std::operator>>(param_1,asStack_60);
  std::string::string(asStack_54,"CstNoShake");
  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_60,asStack_54);
  std::string::~string(asStack_54);
  if (cVar1 == '\0') {
    std::string::string(asStack_48,"CstExplosion");
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_60,asStack_48);
    std::string::~string(asStack_48);
    if (cVar1 == '\0') {
      std::string::string(asStack_3c,"CstMachinegun");
      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_60,asStack_3c);
      std::string::~string(asStack_3c);
      if (cVar1 == '\0') {
        std::string::string(asStack_30,"CstHitShake");
        cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_60,asStack_30);
        std::string::~string(asStack_30);
        if (cVar1 == '\0') {
          std::string::string(asStack_24,"CstDieShake");
          cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_60,asStack_24);
          std::string::~string(asStack_24);
          if (cVar1 != '\0') {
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
  }
  else {
    *(undefined4 *)param_2 = 0xffffffff;
  }
  std::string::~string(asStack_60);
  return param_1;
}


