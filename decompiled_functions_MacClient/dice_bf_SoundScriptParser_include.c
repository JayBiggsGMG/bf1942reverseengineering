/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::include
 * Entry: 003d5af0
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::include(std::string const&) */

undefined8 dice::bf::SoundScriptParser::include(string *param_1)

{
  longlong lVar1;
  int iVar3;
  undefined8 uVar2;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  string asStack_30 [12];
  string asStack_24 [36];
  
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(param_1,&local_60,&local_54);
  iVar3 = std::string::compare((string *)&local_60,"#include");
  if (iVar3 == 0) {
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(&local_54,&local_48,&local_3c);
    uVar6 = ((ulonglong)DAT_00a6235c + (ulonglong)DAT_00a62358) - 1;
    uVar5 = (uVar6 & 0xffffffff) * 0x86186187 >> 0x20;
    lVar1 = ((uVar6 - uVar5 << 0x20) >> 0x21) + uVar5;
    uVar5 = (ulonglong)DAT_00a62350 + ((ulonglong)(lVar1 << 0x20) >> 0x25);
    std::operator+(asStack_24,
                   (char *)(*(int *)(DAT_00a62354 +
                                    (int)((uVar5 - (longlong)
                                                   (int)((uVar5 & 0xffffffff) /
                                                        (ulonglong)m_workingDirectory) *
                                                   (longlong)(int)m_workingDirectory & 0xffffffff)
                                         << 2)) + ((int)uVar6 + ((uint)lVar1 >> 5) * -0x2a) * 0xc));
    std::operator+(asStack_30,asStack_24,&local_48);
    std::string::~string(asStack_24);
    cVar4 = openFile(asStack_30);
    if (cVar4 == '\0') {
      std::string::~string(asStack_30);
      std::string::~string((string *)&local_3c);
      std::string::~string((string *)&local_48);
      std::string::~string((string *)&local_54);
      std::string::~string((string *)&local_60);
      uVar2 = 0;
    }
    else {
      std::string::~string(asStack_30);
      std::string::~string((string *)&local_3c);
      std::string::~string((string *)&local_48);
      std::string::~string((string *)&local_54);
      std::string::~string((string *)&local_60);
      uVar2 = 1;
    }
  }
  else {
    std::string::~string((string *)&local_54);
    std::string::~string((string *)&local_60);
    uVar2 = 0;
  }
  return uVar2;
}


