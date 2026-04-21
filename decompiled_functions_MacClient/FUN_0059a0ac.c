/*
 * Program: Battlefield 1942
 * Function: FUN_0059a0ac
 * Entry: 0059a0ac
 * Naming: address-based
 */


undefined8 FUN_0059a0ac(int param_1)

{
  string asStack_10 [16];
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::getServerWelcomeMessage((int)asStack_10);
    std::string::~string(asStack_10);
  }
  return 0;
}


