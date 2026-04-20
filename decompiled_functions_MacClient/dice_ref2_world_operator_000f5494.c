/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f5494
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::AmmoType&) */

istream * dice::ref2::world::operator>>(istream *param_1,AmmoType *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"ATNone");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"None");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"ATAmmoBar");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"AmmoBar");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"ATIcon");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"Icon");
            if (cVar1 == '\0') {
              cVar1 = std::operator==(asStack_20,"ATIconAndStrengthBar");
              if (cVar1 == '\0') {
                cVar1 = std::operator==(asStack_20,"IconAndStrengthBar");
                if (cVar1 == '\0') {
                  cVar1 = std::operator==(asStack_20,"ATIconAndReloadBar");
                  if (cVar1 == '\0') {
                    cVar1 = std::operator==(asStack_20,"IconAndReloadBar");
                    if (cVar1 == '\0') {
                      cVar1 = std::operator==(asStack_20,"ATIconNoText");
                      if (cVar1 == '\0') {
                        cVar1 = std::operator==(asStack_20,"IconNoText");
                        if (cVar1 == '\0') {
                          cVar1 = std::operator==(asStack_20,"ATIconAndHeatBar");
                          if ((cVar1 == '\0') &&
                             (cVar1 = std::operator==(asStack_20,"IconAndHeatBar"), cVar1 == '\0'))
                          {
                            *(undefined4 *)param_2 = 7;
                          }
                          else {
                            *(undefined4 *)param_2 = 6;
                          }
                          goto LAB_000f567c;
                        }
                      }
                      *(undefined4 *)param_2 = 5;
                      goto LAB_000f567c;
                    }
                  }
                  *(undefined4 *)param_2 = 4;
                  goto LAB_000f567c;
                }
              }
              *(undefined4 *)param_2 = 3;
              goto LAB_000f567c;
            }
          }
          *(undefined4 *)param_2 = 2;
          goto LAB_000f567c;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_000f567c;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_000f567c:
  std::string::~string(asStack_20);
  return param_1;
}


