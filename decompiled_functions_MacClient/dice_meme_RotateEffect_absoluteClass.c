/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateEffect::absoluteClass
 * Entry: 005149e0
 * Naming: semantic
 */


/* dice::meme::RotateEffect::absoluteClass() */

undefined4 * dice::meme::RotateEffect::absoluteClass(void)

{
  if (DAT_00a79f68 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79f48,"dice::meme::RotateEffect");
    DAT_00a79f48 = &PTR__ClassTemplate_009708a4;
    ___register_global_object
              (&DAT_00a79f48,
               ClassTemplate<dice::meme::RotateEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79f58);
    DAT_00a79f68 = '\x01';
  }
  return &DAT_00a79f48;
}


