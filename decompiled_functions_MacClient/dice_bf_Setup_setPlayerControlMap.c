/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setPlayerControlMap
 * Entry: 005dcf90
 * Naming: semantic
 */


/* dice::bf::Setup::setPlayerControlMap(std::string, int) */

void __thiscall dice::bf::Setup::setPlayerControlMap(Setup *this,string *param_2,undefined8 param_3)

{
  string asStack_20 [32];
  
  if (*(int *)(this + 0x1a8) != 0) {
    std::string::string(asStack_20,param_2);
    ThreadedInput::setPlayerControlMap(*(ThreadedInput **)(this + 0x1a8),asStack_20,param_3);
    std::string::~string(asStack_20);
  }
  return;
}


