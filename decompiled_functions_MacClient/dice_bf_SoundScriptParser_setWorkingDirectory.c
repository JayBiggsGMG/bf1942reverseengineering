/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::setWorkingDirectory
 * Entry: 003d5a3c
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::setWorkingDirectory(std::string const&) */

void dice::bf::SoundScriptParser::setWorkingDirectory(string *param_1)

{
  ulong uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  ref2::fixPathDelimiters(asStack_20,'/');
  uVar1 = std::string::rfind(asStack_20,"\\",0xffffffff);
  if (uVar1 == 0xffffffff) {
    uVar1 = std::string::rfind(asStack_20,"/",0xffffffff);
  }
  if (uVar1 != 0xffffffff) {
    std::string::resize(asStack_20,uVar1,'\0');
  }
  std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)
             &m_workingDirectory,asStack_20);
  SoundScriptCommand::setWorkingDirectory(asStack_20);
  std::string::~string(asStack_20);
  return;
}


