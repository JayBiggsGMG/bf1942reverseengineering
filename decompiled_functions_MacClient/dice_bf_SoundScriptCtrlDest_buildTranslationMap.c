/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCtrlDest::buildTranslationMap
 * Entry: 003d44fc
 * Naming: semantic
 */


/* dice::bf::SoundScriptCtrlDest::buildTranslationMap() */

void dice::bf::SoundScriptCtrlDest::buildTranslationMap(void)

{
  __base_value_compare *p_Var1;
  int iVar2;
  string *psVar3;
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
  string asStack_28 [12];
  string asStack_1c [28];
  
  ___cxa_vec_ctor(asStack_a0,0xc,0xc,std::string::string,std::string::~string);
  std::string::assign(asStack_a0,"Volume");
  std::string::assign(asStack_94,"Pitch");
  std::string::assign(asStack_88,"MinDistance");
  std::string::assign(asStack_7c,"Controller");
  std::string::assign(asStack_70,"Chorus");
  std::string::assign(asStack_64,"Reverb");
  std::string::assign(asStack_58,"Compressor");
  std::string::assign(asStack_4c,"Distortion");
  std::string::assign(asStack_40,"Echo");
  std::string::assign(asStack_34,"Flanger");
  std::string::assign(asStack_28,"TVA");
  std::string::assign(asStack_1c,"TVF");
  m_stringToCommand = operator_new(0xc);
  if (m_stringToCommand !=
      (__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
       *)0x0) {
    *(undefined4 *)m_stringToCommand = 0;
    *(undefined4 *)(m_stringToCommand + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      **)(m_stringToCommand + 8) = m_stringToCommand + 4;
  }
  psVar3 = asStack_a0;
  iVar2 = 0;
  do {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>(m_stringToCommand,psVar3);
    *(int *)(p_Var1 + 0xc) = iVar2;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0xc;
  } while (iVar2 < 0xc);
  ___cxa_vec_cleanup(asStack_a0,0xc,0xc,std::string::~string);
  return;
}


