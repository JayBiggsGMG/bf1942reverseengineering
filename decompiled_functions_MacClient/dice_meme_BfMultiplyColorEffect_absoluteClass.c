/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect::absoluteClass
 * Entry: 005f4254
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect::absoluteClass() */

undefined4 * dice::meme::BfMultiplyColorEffect::absoluteClass(void)

{
  if (DAT_00a929a8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92988,"dice::meme::BfMultiplyColorEffect");
    DAT_00a92988 = &PTR__ClassTemplate_00971cb4;
    ___register_global_object
              (&DAT_00a92988,
               ClassTemplate<dice::meme::BfMultiplyColorEffect,dice::meme::ColorEffect>::
               ~ClassTemplate,&DAT_00a92998);
    DAT_00a929a8 = '\x01';
  }
  return &DAT_00a92988;
}


