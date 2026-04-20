/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::skipLine
 * Entry: 003d54d4
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::skipLine(std::string const&) */

undefined8 dice::bf::SoundScriptParser::skipLine(string *param_1)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = std::string::compare(param_1,"endSkip");
  if ((iVar2 == 0) || (iVar2 = std::string::find(param_1,"*/",0), iVar2 != -1)) {
    m_skipCommand = '\0';
    uVar1 = 1;
  }
  else if (m_skipCommand == '\0') {
    iVar2 = std::string::compare(param_1,"beginSkip");
    if ((iVar2 == 0) || (iVar2 = std::string::find(param_1,"/*",0), iVar2 != -1)) {
      m_skipCommand = '\x01';
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


