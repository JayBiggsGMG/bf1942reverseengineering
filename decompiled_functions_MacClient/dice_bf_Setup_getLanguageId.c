/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getLanguageId
 * Entry: 005de828
 * Naming: semantic
 */


/* dice::bf::Setup::getLanguageId() */

ulonglong __thiscall dice::bf::Setup::getLanguageId(Setup *this)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  char acStack_40 [64];
  
  uVar1 = (ulonglong)*(uint *)(this + 0x61c);
  if (*(uint *)(this + 0x61c) == 9) {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    ASL::GetCurrentLanguageID(0x28,acStack_40);
    std::string::assign((string *)&local_50,acStack_40);
    iVar2 = std::string::compare((string *)&local_50,"English");
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = std::string::compare((string *)&local_50,"French");
      if (iVar2 == 0) {
        uVar1 = 2;
      }
      else {
        iVar2 = std::string::compare((string *)&local_50,"Italian");
        if (iVar2 == 0) {
          uVar1 = 3;
        }
        else {
          iVar2 = std::string::compare((string *)&local_50,"German");
          if (iVar2 == 0) {
            uVar1 = 1;
          }
          else {
            iVar2 = std::string::compare((string *)&local_50,"Spanish");
            if (iVar2 == 0) {
              uVar1 = 4;
            }
            else {
              iVar2 = std::string::compare((string *)&local_50,"Japanese");
              if (iVar2 == 0) {
                uVar1 = 6;
              }
              else {
                iVar2 = std::string::compare((string *)&local_50,"Korean");
                if (iVar2 == 0) {
                  uVar1 = 7;
                }
                else {
                  uVar3 = std::string::compare((string *)&local_50,"Chinese");
                  uVar1 = -((ulonglong)(LZCOUNT(uVar3) << 0x20) >> 0x25) & 8;
                }
              }
            }
          }
        }
      }
    }
    *(int *)(this + 0x61c) = (int)uVar1;
    std::string::~string((string *)&local_50);
  }
  return uVar1;
}


