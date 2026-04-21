/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f70ac
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::ref2::world::BFSoldierTemplate::AsmFlags&) */

istream * dice::ref2::world::operator>>(istream *param_1,AsmFlags *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"HideWeapon");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"1");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"LockFreeLook");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"2");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"IsSwimming");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"Swimming");
            if (cVar1 == '\0') {
              cVar1 = std::operator==(asStack_20,"3");
              if (cVar1 == '\0') {
                cVar1 = std::operator==(asStack_20,"IsClimbing");
                if (cVar1 == '\0') {
                  cVar1 = std::operator==(asStack_20,"Climbing");
                  if (cVar1 == '\0') {
                    cVar1 = std::operator==(asStack_20,"4");
                    if (cVar1 == '\0') {
                      cVar1 = std::operator==(asStack_20,"IsCrouching");
                      if (cVar1 == '\0') {
                        cVar1 = std::operator==(asStack_20,"Crouching");
                        if (cVar1 == '\0') {
                          cVar1 = std::operator==(asStack_20,"5");
                          if (cVar1 == '\0') {
                            cVar1 = std::operator==(asStack_20,"IsLying");
                            if (cVar1 == '\0') {
                              cVar1 = std::operator==(asStack_20,"Lying");
                              if (cVar1 == '\0') {
                                cVar1 = std::operator==(asStack_20,"6");
                                if (cVar1 == '\0') {
                                  cVar1 = std::operator==(asStack_20,"IsJumping");
                                  if (cVar1 == '\0') {
                                    cVar1 = std::operator==(asStack_20,"Jumping");
                                    if ((cVar1 == '\0') &&
                                       (cVar1 = std::operator==(asStack_20,"7"), cVar1 == '\0'))
                                    goto LAB_000f7300;
                                  }
                                  *(undefined4 *)param_2 = 0x80;
                                  goto LAB_000f7300;
                                }
                              }
                            }
                            *(undefined4 *)param_2 = 0x40;
                            goto LAB_000f7300;
                          }
                        }
                      }
                      *(undefined4 *)param_2 = 0x20;
                      goto LAB_000f7300;
                    }
                  }
                }
                *(undefined4 *)param_2 = 0x10;
                goto LAB_000f7300;
              }
            }
          }
          *(undefined4 *)param_2 = 8;
          goto LAB_000f7300;
        }
      }
      *(undefined4 *)param_2 = 4;
      goto LAB_000f7300;
    }
  }
  *(undefined4 *)param_2 = 2;
LAB_000f7300:
  std::string::~string(asStack_20);
  return param_1;
}


