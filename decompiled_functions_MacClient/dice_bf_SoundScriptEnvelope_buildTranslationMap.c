/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptEnvelope::buildTranslationMap
 * Entry: 003d4aa4
 * Naming: semantic
 */


/* dice::bf::SoundScriptEnvelope::buildTranslationMap() */

void dice::bf::SoundScriptEnvelope::buildTranslationMap(void)

{
  __base_value_compare *p_Var1;
  int iVar2;
  string *psVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  std::string::assign((string *)&local_30,"Linear");
  std::string::assign((string *)&local_24,"Ramp");
  m_stringToCommand = operator_new(0xc);
  if (m_stringToCommand !=
      (__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
       *)0x0) {
    *(undefined4 *)m_stringToCommand = 0;
    *(undefined4 *)(m_stringToCommand + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      **)(m_stringToCommand + 8) = m_stringToCommand + 4;
  }
  psVar3 = (string *)&local_30;
  iVar2 = 0;
  do {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>(m_stringToCommand,psVar3);
    *(int *)(p_Var1 + 0xc) = iVar2;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0xc;
  } while (iVar2 < 2);
  std::string::~string((string *)&local_24);
  std::string::~string((string *)&local_30);
  return;
}


