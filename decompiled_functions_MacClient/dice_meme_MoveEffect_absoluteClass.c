/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveEffect::absoluteClass
 * Entry: 00513f40
 * Naming: semantic
 */


/* dice::meme::MoveEffect::absoluteClass() */

undefined4 * dice::meme::MoveEffect::absoluteClass(void)

{
  if (DAT_00a79f08 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79ee8,"dice::meme::MoveEffect");
    DAT_00a79ee8 = &PTR__ClassTemplate_0097084c;
    ___register_global_object
              (&DAT_00a79ee8,
               ClassTemplate<dice::meme::MoveEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79ef8);
    DAT_00a79f08 = '\x01';
  }
  return &DAT_00a79ee8;
}


