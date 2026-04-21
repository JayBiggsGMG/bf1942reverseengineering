/*
 * Program: Battlefield 1942
 * Function: dice::meme::Stream::streamFunction
 * Entry: 00528c64
 * Naming: semantic
 */


/* dice::meme::Stream::streamFunction(dice::meme::System&, dice::meme::Function*&, char const*,
   dice::meme::RuntimeClass*) */

void __thiscall
dice::meme::Stream::streamFunction
          (Stream *this,System *param_1,Function **param_2,char *param_3,RuntimeClass *param_4)

{
  undefined8 uVar1;
  
  if (param_4 == (RuntimeClass *)0x0) {
    uVar1 = Function::absoluteClass();
    (**(code **)(*(int *)this + 100))(this,param_1,param_2,param_3,uVar1);
  }
  else {
    (**(code **)(*(int *)this + 100))();
  }
  return;
}


