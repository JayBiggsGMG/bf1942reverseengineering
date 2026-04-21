/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Submarine::registerMenuFunctions
 * Entry: 00461fac
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::Submarine::registerMenuFunctions() */

undefined8 dice::bf::menu::Submarine::registerMenuFunctions(void)

{
  undefined8 uVar1;
  int in_r3;
  Function *this;
  ulong in_r4;
  
  this = meme::Memory::operator_new((Memory *)0x14,in_r4);
  uVar1 = _PTR_showDepthHudDone_0092b000;
  if (this != (Function *)0x0) {
    meme::Function::Function(this,"ShowDepthHudDone");
    *(undefined ***)this = &PTR__MemberFunction_0096f250;
    *(int *)(this + 8) = in_r3;
    *(undefined8 *)(this + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),this,"Submarine");
  return 1;
}


