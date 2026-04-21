/*
 * Program: Battlefield 1942
 * Function: _WinMain
 * Entry: 0054722c
 * Naming: semantic
 */


undefined1 _WinMain(undefined4 param_1,undefined8 param_2,char *param_3)

{
  undefined1 uVar1;
  string asStack_6a0 [16];
  Setup aSStack_690 [152];
  undefined4 local_5f8;
  
  dice::bf::Setup::Setup(aSStack_690);
  local_5f8 = param_1;
  std::string::string(asStack_6a0,param_3);
  uVar1 = dice::bf::Setup::start(aSStack_690,asStack_6a0);
  std::string::~string(asStack_6a0);
  dice::bf::Setup::~Setup(aSStack_690);
  return uVar1;
}


