/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::getBlendMode
 * Entry: 003293d8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::getBlendMode(std::string const&) */

undefined8 __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::getBlendMode
          (StandardMeshShaderBuilder *this,string *param_1)

{
  char cVar1;
  undefined8 unaff_r31;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_a0,"zero");
  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_a0);
  std::string::~string(asStack_a0);
  if (cVar1 == '\0') {
    std::string::string(asStack_94,"one");
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_94);
    std::string::~string(asStack_94);
    if (cVar1 == '\0') {
      std::string::string(asStack_88,"sourceColor");
      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_88);
      std::string::~string(asStack_88);
      if (cVar1 == '\0') {
        std::string::string(asStack_7c,"invSourceColor");
        cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_7c);
        std::string::~string(asStack_7c);
        if (cVar1 == '\0') {
          std::string::string(asStack_70,"sourceAlpha");
          cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_70);
          std::string::~string(asStack_70);
          if (cVar1 == '\0') {
            std::string::string(asStack_64,"invSourceAlpha");
            cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_64);
            std::string::~string(asStack_64);
            if (cVar1 == '\0') {
              std::string::string(asStack_58,"destColor");
              cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_58);
              std::string::~string(asStack_58);
              if (cVar1 == '\0') {
                std::string::string(asStack_4c,"invDestColor");
                cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_4c);
                std::string::~string(asStack_4c);
                if (cVar1 == '\0') {
                  std::string::string(asStack_40,"destAlpha");
                  cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_40);
                  std::string::~string(asStack_40);
                  if (cVar1 == '\0') {
                    std::string::string(asStack_34,"invDestAlpha");
                    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_34);
                    std::string::~string(asStack_34);
                    if (cVar1 == '\0') {
                      std::string::string(asStack_28,"sourceAlphaSat");
                      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(param_1,asStack_28);
                      std::string::~string(asStack_28);
                      if (cVar1 != '\0') {
                        unaff_r31 = 0xb;
                      }
                    }
                    else {
                      unaff_r31 = 8;
                    }
                  }
                  else {
                    unaff_r31 = 7;
                  }
                }
                else {
                  unaff_r31 = 10;
                }
              }
              else {
                unaff_r31 = 9;
              }
            }
            else {
              unaff_r31 = 6;
            }
          }
          else {
            unaff_r31 = 5;
          }
        }
        else {
          unaff_r31 = 4;
        }
      }
      else {
        unaff_r31 = 3;
      }
    }
    else {
      unaff_r31 = 2;
    }
  }
  else {
    unaff_r31 = 1;
  }
  return unaff_r31;
}


