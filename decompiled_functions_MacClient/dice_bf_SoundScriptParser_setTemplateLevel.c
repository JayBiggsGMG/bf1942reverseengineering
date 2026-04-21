/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::setTemplateLevel
 * Entry: 003d55bc
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::setTemplateLevel(std::string const&) */

void dice::bf::SoundScriptParser::setTemplateLevel(string *param_1)

{
  std::string::assign((string *)&m_templateLevel,param_1);
  return;
}


