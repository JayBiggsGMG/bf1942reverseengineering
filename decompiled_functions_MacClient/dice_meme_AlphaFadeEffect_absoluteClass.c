/*
 * Program: Battlefield 1942
 * Function: dice::meme::AlphaFadeEffect::absoluteClass
 * Entry: 005131c4
 * Naming: semantic
 */


/* dice::meme::AlphaFadeEffect::absoluteClass() */

undefined4 * dice::meme::AlphaFadeEffect::absoluteClass(void)

{
  if (DAT_00a79e18 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79df8,"dice::meme::AlphaFadeEffect");
    DAT_00a79df8 = &PTR__ClassTemplate_00970770;
    ___register_global_object
              (&DAT_00a79df8,
               ClassTemplate<dice::meme::AlphaFadeEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79e08);
    DAT_00a79e18 = '\x01';
  }
  return &DAT_00a79df8;
}


