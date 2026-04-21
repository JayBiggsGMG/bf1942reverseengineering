/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTrigger::buildTranslationMap
 * Entry: 003d67c4
 * Naming: semantic
 */


/* dice::bf::SoundScriptTrigger::buildTranslationMap() */

void dice::bf::SoundScriptTrigger::buildTranslationMap(void)

{
  __base_value_compare *p_Var1;
  int iVar2;
  string *psVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  std::string::assign((string *)&local_50,"Default");
  std::string::assign((string *)&local_44,"Release");
  std::string::assign((string *)&local_38,"Volume");
  m_stringToCommand = operator_new(0xc);
  if (m_stringToCommand !=
      (__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
       *)0x0) {
    *(undefined4 *)m_stringToCommand = 0;
    *(undefined4 *)(m_stringToCommand + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      **)(m_stringToCommand + 8) = m_stringToCommand + 4;
  }
  psVar3 = (string *)&local_50;
  iVar2 = 0;
  do {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>(m_stringToCommand,psVar3);
    *(int *)(p_Var1 + 0xc) = iVar2;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0xc;
  } while (iVar2 < 3);
  std::string::~string((string *)&local_38);
  std::string::~string((string *)&local_44);
  std::string::~string((string *)&local_50);
  return;
}


