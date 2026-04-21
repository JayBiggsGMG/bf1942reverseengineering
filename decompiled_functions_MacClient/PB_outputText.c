/*
 * Program: Battlefield 1942
 * Function: _PB_outputText
 * Entry: 005ea62c
 * Naming: semantic
 */


void _PB_outputText(undefined8 param_1)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,(char *)param_1);
  std::string::operator+=(asStack_20,'\n');
  if (dice::bf::game != (int *)0x0) {
    (**(code **)(*dice::bf::game + 300))(dice::bf::game,param_1);
  }
  std::string::~string(asStack_20);
  return;
}


