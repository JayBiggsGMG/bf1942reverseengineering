/*
 * Program: Battlefield 1942
 * Function: dice::meme::Action::absoluteClass
 * Entry: 005081d8
 * Naming: semantic
 */


/* dice::meme::Action::absoluteClass() */

undefined4 * dice::meme::Action::absoluteClass(void)

{
  if (DAT_00a79128 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79108,"dice::meme::Action");
    DAT_00a79108 = &PTR__ClassTemplate_0096fb94;
    ___register_global_object
              (&DAT_00a79108,ClassTemplate<dice::meme::Action,dice::meme::Object>::~ClassTemplate,
               &DAT_00a79118);
    DAT_00a79128 = '\x01';
  }
  return &DAT_00a79108;
}


