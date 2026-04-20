/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 000f6e48
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::KitType&) */

istream * dice::ref2::world::operator>>(istream *param_1,KitType *param_2)

{
  char cVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20);
  std::operator>>(param_1,asStack_20);
  cVar1 = std::operator==(asStack_20,"KTMedic");
  if (cVar1 == '\0') {
    cVar1 = std::operator==(asStack_20,"Medic");
    if (cVar1 == '\0') {
      cVar1 = std::operator==(asStack_20,"3");
      if (cVar1 == '\0') {
        cVar1 = std::operator==(asStack_20,"KTEngineer");
        if (cVar1 == '\0') {
          cVar1 = std::operator==(asStack_20,"Engineer");
          if (cVar1 == '\0') {
            cVar1 = std::operator==(asStack_20,"4");
            if (cVar1 == '\0') {
              cVar1 = std::operator==(asStack_20,"KTScout");
              if (cVar1 == '\0') {
                cVar1 = std::operator==(asStack_20,"Scout");
                if (cVar1 == '\0') {
                  cVar1 = std::operator==(asStack_20,"0");
                  if (cVar1 == '\0') {
                    cVar1 = std::operator==(asStack_20,"KTAT");
                    if (cVar1 == '\0') {
                      cVar1 = std::operator==(asStack_20,"AT");
                      if (cVar1 == '\0') {
                        cVar1 = std::operator==(asStack_20,"2");
                        if (cVar1 == '\0') {
                          cVar1 = std::operator==(asStack_20,"KTAssault");
                          if (cVar1 == '\0') {
                            cVar1 = std::operator==(asStack_20,"Assault");
                            if (cVar1 == '\0') {
                              cVar1 = std::operator==(asStack_20,"1");
                              if (cVar1 == '\0') {
                                cVar1 = std::operator==(asStack_20,"KTRocketPack");
                                if (cVar1 == '\0') {
                                  cVar1 = std::operator==(asStack_20,"RocketPack");
                                  if ((cVar1 == '\0') &&
                                     (cVar1 = std::operator==(asStack_20,"5"), cVar1 == '\0')) {
                                    *(undefined4 *)param_2 = 6;
                                    goto LAB_000f7084;
                                  }
                                }
                                *(undefined4 *)param_2 = 5;
                                goto LAB_000f7084;
                              }
                            }
                          }
                          *(undefined4 *)param_2 = 1;
                          goto LAB_000f7084;
                        }
                      }
                    }
                    *(undefined4 *)param_2 = 2;
                    goto LAB_000f7084;
                  }
                }
              }
              *(undefined4 *)param_2 = 0;
              goto LAB_000f7084;
            }
          }
        }
        *(undefined4 *)param_2 = 4;
        goto LAB_000f7084;
      }
    }
  }
  *(undefined4 *)param_2 = 3;
LAB_000f7084:
  std::string::~string(asStack_20);
  return param_1;
}


