/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::outputServersToMatchmakingAndListbox
 * Entry: 004bbbf0
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::outputServersToMatchmakingAndListbox(std::map<std::pair<std::string,
   int>, dice::bf::menu::MenuServer*, std::less<dice::bf::menu::MenuServer>,
   std::allocator<std::pair<dice::bf::menu::MenuServer const, std::less> > >&, __bool8, __bool8,
   __bool8) */

undefined8 __thiscall
dice::bf::menu::InternetMenu::outputServersToMatchmakingAndListbox
          (InternetMenu *this,undefined4 *param_1,InternetMenu param_3,InternetMenu param_4,
          char param_5)

{
  InternetMenu IStack00000027;
  char cStack0000002b;
  
  *(undefined4 *)(this + 400) = 1;
  *(undefined4 **)(this + 0x194) = param_1;
  *(undefined4 *)(this + 0x18c) = param_1[2];
  this[0x198] = param_3;
  this[0x199] = param_4;
  if (param_3 != (InternetMenu)0x0) {
    *(undefined4 *)(*(int *)(this + 8) + 0x34) = *param_1;
    *(undefined4 *)(*(int *)(this + 8) + 0x30) = 0;
    *(undefined4 *)(*(int *)(this + 8) + 0x38) = 0;
  }
  IStack00000027 = param_4;
  cStack0000002b = param_5;
  if (param_5 != '\0') {
    while (*(int *)(this + 400) != 0) {
      MacYield();
      MacYieldToOS();
      continueOutputServersToMatchmakingAndListbox(this);
    }
  }
  return 1;
}


