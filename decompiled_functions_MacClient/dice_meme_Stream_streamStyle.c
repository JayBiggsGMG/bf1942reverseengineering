/*
 * Program: Battlefield 1942
 * Function: dice::meme::Stream::streamStyle
 * Entry: 00528d84
 * Naming: semantic
 */


/* dice::meme::Stream::streamStyle(dice::meme::System&, dice::meme::Style*&, char const*,
   dice::meme::RuntimeClass*) */

void __thiscall
dice::meme::Stream::streamStyle
          (Stream *this,System *param_1,Style **param_2,char *param_3,RuntimeClass *param_4)

{
  undefined8 uVar1;
  
  if (param_4 == (RuntimeClass *)0x0) {
    uVar1 = Style::absoluteClass();
    (**(code **)(*(int *)this + 100))(this,param_1,param_2,param_3,uVar1);
  }
  else {
    (**(code **)(*(int *)this + 100))();
  }
  return;
}


