/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipEffect::absoluteClass
 * Entry: 00512664
 * Naming: semantic
 */


/* dice::meme::ClipEffect::absoluteClass() */

undefined4 * dice::meme::ClipEffect::absoluteClass(void)

{
  if (DAT_00a79d88 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79d68,"dice::meme::ClipEffect");
    DAT_00a79d68 = &PTR__ClassTemplate_009706ec;
    ___register_global_object
              (&DAT_00a79d68,
               ClassTemplate<dice::meme::ClipEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79d78);
    DAT_00a79d88 = '\x01';
  }
  return &DAT_00a79d68;
}


