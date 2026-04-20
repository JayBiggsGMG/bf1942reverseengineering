/*
 * Program: Battlefield 1942
 * Function: dice::meme::BlendFuncEffect::absoluteClass
 * Entry: 0051241c
 * Naming: semantic
 */


/* dice::meme::BlendFuncEffect::absoluteClass() */

undefined4 * dice::meme::BlendFuncEffect::absoluteClass(void)

{
  if (DAT_00a79d28 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79d08,"dice::meme::BlendFuncEffect");
    DAT_00a79d08 = &PTR__ClassTemplate_00970694;
    ___register_global_object
              (&DAT_00a79d08,
               ClassTemplate<dice::meme::BlendFuncEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79d18);
    DAT_00a79d28 = '\x01';
  }
  return &DAT_00a79d08;
}


