/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveClipEffect::absoluteClass
 * Entry: 005127f8
 * Naming: semantic
 */


/* dice::meme::MoveClipEffect::absoluteClass() */

undefined4 * dice::meme::MoveClipEffect::absoluteClass(void)

{
  if (DAT_00a79d58 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79d38,"dice::meme::MoveClipEffect");
    DAT_00a79d38 = &PTR__ClassTemplate_009706c0;
    ___register_global_object
              (&DAT_00a79d38,
               ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::~ClassTemplate,
               &DAT_00a79d48);
    DAT_00a79d58 = '\x01';
  }
  return &DAT_00a79d38;
}


