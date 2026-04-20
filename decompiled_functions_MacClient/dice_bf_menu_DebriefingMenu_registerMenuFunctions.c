/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::registerMenuFunctions
 * Entry: 0044396c
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::DebriefingMenu::registerMenuFunctions() */

undefined8 dice::bf::menu::DebriefingMenu::registerMenuFunctions(void)

{
  undefined8 uVar1;
  int in_r3;
  Function *this;
  ulong in_r4;
  
  this = meme::Memory::operator_new((Memory *)0x14,in_r4);
  uVar1 = _PTR_toggleDebriefing_0092ae50;
  if (this != (Function *)0x0) {
    meme::Function::Function(this,"ToggleDebriefing");
    *(undefined ***)this = &PTR__MemberFunction_0096f160;
    *(int *)(this + 8) = in_r3;
    *(undefined8 *)(this + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),this,"Debriefing");
  return 1;
}


