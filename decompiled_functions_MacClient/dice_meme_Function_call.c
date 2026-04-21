/*
 * Program: Battlefield 1942
 * Function: dice::meme::Function::call
 * Entry: 00515c68
 * Naming: semantic
 */


/* dice::meme::Function::call(dice::meme::System&) */

undefined8 __thiscall dice::meme::Function::call(Function *this,System *param_1)

{
  if (*(int *)(this + 4) != 0) {
    System::printf((char *)param_1,"Meme: FunctionCall: %s\r\n");
  }
  return 1;
}


