/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::correctTemplateLevel
 * Entry: 003d5c9c
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::correctTemplateLevel(std::string const&) */

undefined8 dice::bf::SoundScriptParser::correctTemplateLevel(string *param_1)

{
  int iVar1;
  ulonglong uVar2;
  int iVar6;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  char cVar7;
  ulonglong uVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(param_1,&local_40,&local_34);
  iVar6 = std::string::compare((string *)&local_40,"#templateLevel");
  if (iVar6 == 0) {
    local_28 = 0;
    uVar8 = ((ulonglong)DAT_00a6231c + (ulonglong)DAT_00a62318) - 1;
    local_24 = 0;
    uVar2 = (uVar8 & 0xffffffff) * 0x86186187 >> 0x20;
    local_20 = 0;
    uVar2 = (((uVar8 - uVar2 << 0x20) >> 0x21) + uVar2 << 0x20) >> 0x25;
    uVar3 = DAT_00a62310 + uVar2;
    __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_
              (&local_34,
               (ulonglong)
               *(uint *)(DAT_00a62314 +
                        (int)((uVar3 - (longlong)
                                       (int)((uVar3 & 0xffffffff) / (ulonglong)m_fileTemplateLevel)
                                       * (longlong)(int)m_fileTemplateLevel & 0xffffffff) << 2)) +
               (uVar8 + uVar2 * -0x2a) * 0xc,&local_28);
    std::string::~string((string *)&local_28);
    std::string::~string((string *)&local_34);
    std::string::~string((string *)&local_40);
    uVar4 = 0;
  }
  else {
    uVar3 = ((ulonglong)DAT_00a6231c + (ulonglong)DAT_00a62318) - 1;
    uVar2 = (uVar3 & 0xffffffff) * 0x86186187 >> 0x20;
    uVar2 = (((uVar3 - uVar2 << 0x20) >> 0x21) + uVar2 << 0x20) >> 0x25;
    uVar8 = DAT_00a62310 + uVar2;
    lVar5 = (uVar3 + uVar2 * -0x2a) * 0xc;
    iVar6 = *(int *)(DAT_00a62314 +
                    (int)((uVar8 - (longlong)
                                   (int)((uVar8 & 0xffffffff) / (ulonglong)m_fileTemplateLevel) *
                                   (longlong)(int)m_fileTemplateLevel & 0xffffffff) << 2));
    iVar1 = (int)lVar5;
    uVar2 = (ulonglong)*(byte *)(iVar1 + iVar6);
    if ((uVar2 << 0x20) >> 0x27 == 0) {
      uVar2 = uVar2 & 0x7f;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(iVar6 + iVar1 + 4);
    }
    if (uVar2 == 0) {
      std::string::~string((string *)&local_34);
      std::string::~string((string *)&local_40);
      uVar4 = 1;
    }
    else {
      cVar7 = std::operator==((ulonglong)
                              *(uint *)(DAT_00a62314 +
                                       (int)((uVar8 - (longlong)
                                                      (int)((uVar8 & 0xffffffff) /
                                                           (ulonglong)m_fileTemplateLevel) *
                                                      (longlong)(int)m_fileTemplateLevel &
                                             0xffffffff) << 2)) + lVar5,&m_templateLevel);
      if (cVar7 == '\0') {
        std::string::~string((string *)&local_34);
        std::string::~string((string *)&local_40);
        uVar4 = 0;
      }
      else {
        std::string::~string((string *)&local_34);
        std::string::~string((string *)&local_40);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


