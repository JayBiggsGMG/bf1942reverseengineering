/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f56a4
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::AmmoBar&) */

istream * dice::ref2::world::operator>>(istream *param_1,AmmoBar *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"ABNone");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"None");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"ABAmmoBarOnly");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"AmmoBarOnly");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"ABAmmoBarHeatBar");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"AmmoBarHeatBar");
            if (cVar1 == '\0') {
              cVar1 = std::operator==(asStack_20,"ABAmmoBarReloadBar");
              if (cVar1 == '\0') {
                cVar1 = std::operator==(asStack_20,"AmmoBarReloadBar");
                if (cVar1 == '\0') {
                  cVar1 = std::operator==(asStack_20,"ABHeatBarOnly");
                  if (cVar1 == '\0') {
                    cVar1 = std::operator==(asStack_20,"HeatBarOnly");
                    if (cVar1 == '\0') {
                      cVar1 = std::operator==(asStack_20,"ABReloadBarOnly");
                      if (cVar1 == '\0') {
                        cVar1 = std::operator==(asStack_20,"ReloadBarOnly");
                        if (cVar1 == '\0') {
                          cVar1 = std::operator==(asStack_20,"ABIconOnly");
                          if ((cVar1 == '\0') &&
                             (cVar1 = std::operator==(asStack_20,"IconOnly"), cVar1 == '\0')) {
                            *(undefined4 *)param_2 = 7;
                          }
                          else {
                            *(undefined4 *)param_2 = 6;
                          }
                          goto LAB_000f588c;
                        }
                      }
                      *(undefined4 *)param_2 = 5;
                      goto LAB_000f588c;
                    }
                  }
                  *(undefined4 *)param_2 = 4;
                  goto LAB_000f588c;
                }
              }
              *(undefined4 *)param_2 = 3;
              goto LAB_000f588c;
            }
          }
          *(undefined4 *)param_2 = 2;
          goto LAB_000f588c;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_000f588c;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_000f588c:
  std::string::~string(asStack_20);
  return param_1;
}


