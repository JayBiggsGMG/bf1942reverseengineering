/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptCommand::buildTranslationMap
 * Entry: 003d36b0
 * Naming: semantic
 */


/* dice::bf::SoundScriptCommand::buildTranslationMap() */

void dice::bf::SoundScriptCommand::buildTranslationMap(void)

{
  __base_value_compare *p_Var1;
  int iVar2;
  string *psVar3;
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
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
  
  ___cxa_vec_ctor(asStack_130,0x17,0xc,std::string::string,std::string::~string);
  std::string::assign(asStack_130,"load");
  std::string::assign(asStack_124,"stream");
  std::string::assign(asStack_118,"stereo");
  std::string::assign(asStack_10c,"loop");
  std::string::assign(asStack_100,"volume");
  std::string::assign(asStack_f4,"pan");
  std::string::assign(asStack_e8,"minDistance");
  std::string::assign(asStack_dc,"priority");
  std::string::assign(asStack_d0,"trigger");
  std::string::assign(asStack_c4,"randomStartPitch");
  std::string::assign(asStack_b8,"beginEffect");
  std::string::assign(asStack_ac,"endEffect");
  std::string::assign(asStack_a0,"controlSource");
  std::string::assign(asStack_94,"controlDestination");
  std::string::assign(asStack_88,"envelope");
  std::string::assign(asStack_7c,"param");
  std::string::assign(asStack_70,"paramController");
  std::string::assign(asStack_64,"newPatch");
  std::string::assign(asStack_58,"randomPlay");
  std::string::assign(asStack_4c,"relativePosition");
  std::string::assign(asStack_40,"dopplerOff");
  std::string::assign(asStack_34,"stop");
  std::string::assign(asStack_28,"addGroup");
  m_stringToCommand = operator_new(0xc);
  if (m_stringToCommand !=
      (__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
       *)0x0) {
    *(undefined4 *)m_stringToCommand = 0;
    *(undefined4 *)(m_stringToCommand + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      **)(m_stringToCommand + 8) = m_stringToCommand + 4;
  }
  psVar3 = asStack_130;
  iVar2 = 0;
  do {
    p_Var1 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>(m_stringToCommand,psVar3);
    *(int *)(p_Var1 + 0xc) = iVar2;
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0xc;
  } while (iVar2 < 0x17);
  ___cxa_vec_cleanup(asStack_130,0x17,0xc,std::string::~string);
  return;
}


