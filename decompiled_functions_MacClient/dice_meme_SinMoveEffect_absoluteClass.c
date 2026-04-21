/*
 * Program: Battlefield 1942
 * Function: dice::meme::SinMoveEffect::absoluteClass
 * Entry: 005144bc
 * Naming: semantic
 */


/* dice::meme::SinMoveEffect::absoluteClass() */

undefined4 * dice::meme::SinMoveEffect::absoluteClass(void)

{
  if (DAT_00a79ed8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79eb8,"dice::meme::SinMoveEffect");
    DAT_00a79eb8 = &PTR__ClassTemplate_00970820;
    ___register_global_object
              (&DAT_00a79eb8,
               ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::~ClassTemplate,
               &DAT_00a79ec8);
    DAT_00a79ed8 = '\x01';
  }
  return &DAT_00a79eb8;
}


