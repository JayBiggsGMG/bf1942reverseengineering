/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::levelToPath
 * Entry: 005d7924
 * Naming: semantic
 */


/* dice::bf::Setup::levelToPath(std::string) */

void dice::bf::Setup::levelToPath(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_40,"bf1942/levels/");
  std::operator+(asStack_34,asStack_40,param_3);
  std::string::string(asStack_28,"/");
  std::operator+(param_1,asStack_34,asStack_28);
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  return;
}


