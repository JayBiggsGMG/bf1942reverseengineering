/*
 * Program: Battlefield 1942
 * Function: dice::meme::Effect::absoluteClass
 * Entry: 00513ce4
 * Naming: semantic
 */


/* dice::meme::Effect::absoluteClass() */

undefined4 * dice::meme::Effect::absoluteClass(void)

{
  if (DAT_00a79ea8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79e88,"dice::meme::Effect");
    DAT_00a79e88 = &PTR__ClassTemplate_009707f4;
    ___register_global_object
              (&DAT_00a79e88,ClassTemplate<dice::meme::Effect,dice::meme::Object>::~ClassTemplate,
               &DAT_00a79e98);
    DAT_00a79ea8 = '\x01';
  }
  return &DAT_00a79e88;
}


