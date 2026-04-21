/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCtrlSrc::buildTranslationMap
 * Entry: 003d47b8
 * Naming: semantic
 */


/* dice::bf::SoundScriptCtrlSrc::buildTranslationMap() */

void dice::bf::SoundScriptCtrlSrc::buildTranslationMap(void)

{
  __base_value_compare *p_Var1;
  int iVar2;
  string *psVar3;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  std::string::assign((string *)&local_90,"Default");
  std::string::assign((string *)&local_84,"Extern");
  std::string::assign((string *)&local_78,"Speed");
  std::string::assign((string *)&local_6c,"Acceleration");
  std::string::assign((string *)&local_60,"Distance");
  std::string::assign((string *)&local_54,"Altitude");
  std::string::assign((string *)&local_48,"Time");
  std::string::assign((string *)&local_3c,"TimeRelease");
  m_stringToCommand = operator_new(0xc);
  if (m_stringToCommand !=
      (__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
       *)0x0) {
    *(undefined4 *)m_stringToCommand = 0;
    *(undefined4 *)(m_stringToCommand + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      **)(m_stringToCommand + 8) = m_stringToCommand + 4;
  }
  psVar3 = (string *)&local_90;
  iVar2 = 0;
  do {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>(m_stringToCommand,psVar3);
    *(int *)(p_Var1 + 0xc) = iVar2;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0xc;
  } while (iVar2 < 8);
  std::string::~string((string *)&local_3c);
  std::string::~string((string *)&local_48);
  std::string::~string((string *)&local_54);
  std::string::~string((string *)&local_60);
  std::string::~string((string *)&local_6c);
  std::string::~string((string *)&local_78);
  std::string::~string((string *)&local_84);
  std::string::~string((string *)&local_90);
  return;
}


