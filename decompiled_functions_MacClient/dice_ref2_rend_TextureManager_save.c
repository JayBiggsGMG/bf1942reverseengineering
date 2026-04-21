/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::save
 * Entry: 0022df44
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0022e07c) */
/* dice::ref2::rend::TextureManager::save(std::string const&, dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::save(TextureManager *this,string *param_1,ITexture *param_2)

{
  int *piVar2;
  undefined8 uVar1;
  int *piVar3;
  ref2 arStack_3c [12];
  ref2 arStack_30 [48];
  
  extractEverythingExceptExt(arStack_3c,param_1);
  extractFileExt(arStack_30,param_1);
  piVar2 = (int *)__ZN4dice4ref24rend14TextureManager11findHandlerERKSsS5_j
                            (this,arStack_3c,arStack_30,4);
  if (piVar2 == (int *)0x0) {
    std::string::~string((string *)arStack_30);
    std::string::~string((string *)arStack_3c);
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12b);
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12c);
    if (piVar3 == (int *)0x0) {
      if (piVar2 == (int *)0x0) {
        std::string::~string((string *)arStack_30);
        std::string::~string((string *)arStack_3c);
        uVar1 = 0;
      }
      else {
        piVar3 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,param_1,0,2,0);
        if (piVar3 == (int *)0x0) {
          std::string::~string((string *)arStack_30);
          std::string::~string((string *)arStack_3c);
          uVar1 = 0;
        }
        else {
          uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,piVar3,param_2);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
          }
          std::string::~string((string *)arStack_30);
          std::string::~string((string *)arStack_3c);
        }
      }
    }
    else {
      uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3,param_1,param_2);
      std::string::~string((string *)arStack_30);
      std::string::~string((string *)arStack_3c);
    }
  }
  return uVar1;
}


