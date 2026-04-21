/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::resetParser
 * Entry: 003d4d78
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::resetParser() */

void dice::bf::SoundScriptParser::resetParser(void)

{
  m_skipCommand = 0;
  m_patchTemplate = 0;
  m_performanceTemplate = 0;
  m_mapIndex = 0xffffffff;
  m_currentMapTypeParam = 0;
  std::
  __tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)&m_preprocessorMap);
  while (DAT_00a6231c != 0) {
    std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_back
              ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
               &m_fileTemplateLevel);
  }
  return;
}


