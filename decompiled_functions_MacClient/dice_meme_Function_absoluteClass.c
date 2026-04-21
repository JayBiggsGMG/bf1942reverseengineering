/*
 * Program: Battlefield 1942
 * Function: dice::meme::Function::absoluteClass
 * Entry: 005159b4
 * Naming: semantic
 */


/* dice::meme::Function::absoluteClass() */

undefined4 * dice::meme::Function::absoluteClass(void)

{
  if (DAT_00a79ff8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79fd8,"dice::meme::Function");
    DAT_00a79fd8 = &PTR__ClassTemplate_00970928;
    ___register_global_object
              (&DAT_00a79fd8,ClassTemplate<dice::meme::Function,dice::meme::Object>::~ClassTemplate,
               &DAT_00a79fe8);
    DAT_00a79ff8 = '\x01';
  }
  return &DAT_00a79fd8;
}


