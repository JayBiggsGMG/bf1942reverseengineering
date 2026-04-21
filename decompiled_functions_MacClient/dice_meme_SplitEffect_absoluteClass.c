/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitEffect::absoluteClass
 * Entry: 00515254
 * Naming: semantic
 */


/* dice::meme::SplitEffect::absoluteClass() */

undefined4 * dice::meme::SplitEffect::absoluteClass(void)

{
  if (DAT_00a79f98 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79f78,"dice::meme::SplitEffect");
    DAT_00a79f78 = &PTR__ClassTemplate_009708d0;
    ___register_global_object
              (&DAT_00a79f78,
               ClassTemplate<dice::meme::SplitEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79f88);
    DAT_00a79f98 = '\x01';
  }
  return &DAT_00a79f78;
}


