/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::getInfo
 * Entry: 0022e120
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0022e27c) */
/* dice::ref2::rend::TextureManager::getInfo(std::string const&) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::getInfo(TextureManager *this,string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  int *piVar3;
  int *piVar4;
  ref2 arStack_2c [12];
  ref2 arStack_20 [32];
  
  extractEverythingExceptExt(arStack_2c,param_1);
  extractFileExt(arStack_20,param_1);
  piVar2 = (int *)__ZN4dice4ref24rend14TextureManager11findHandlerERKSsS5_j
                            (this,arStack_2c,arStack_20,0);
  if (piVar2 == (int *)0x0) {
    std::string::~string((string *)arStack_20);
    std::string::~string((string *)arStack_2c);
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12b);
    piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12c);
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12a);
    if (piVar3 == (int *)0x0) {
      if (piVar4 == (int *)0x0) {
        if (piVar2 == (int *)0x0) {
          std::string::~string((string *)arStack_20);
          std::string::~string((string *)arStack_2c);
          uVar1 = 0;
        }
        else {
          uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_1);
          std::string::~string((string *)arStack_20);
          std::string::~string((string *)arStack_2c);
        }
      }
      else {
        piVar2 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,param_1,2,0,0);
        if (piVar2 == (int *)0x0) {
          std::string::~string((string *)arStack_20);
          std::string::~string((string *)arStack_2c);
          uVar1 = 0;
        }
        else {
          uVar1 = (**(code **)(*piVar4 + 0x20))(piVar4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
          std::string::~string((string *)arStack_20);
          std::string::~string((string *)arStack_2c);
        }
      }
    }
    else {
      uVar1 = (**(code **)(*piVar3 + 0x20))(piVar3,param_1);
      std::string::~string((string *)arStack_20);
      std::string::~string((string *)arStack_2c);
    }
  }
  return uVar1;
}


