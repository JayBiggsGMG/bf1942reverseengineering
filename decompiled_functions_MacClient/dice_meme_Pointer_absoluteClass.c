/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::absoluteClass
 * Entry: 005224c4
 * Naming: semantic
 */


/* dice::meme::Pointer::absoluteClass() */

undefined4 * dice::meme::Pointer::absoluteClass(void)

{
  if (DAT_00a7a958 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a938,"dice::meme::Pointer");
    DAT_00a7a938 = &PTR__ClassTemplate_009711c0;
    ___register_global_object
              (&DAT_00a7a938,ClassTemplate<dice::meme::Pointer,dice::meme::Object>::~ClassTemplate,
               &DAT_00a7a948);
    DAT_00a7a958 = '\x01';
  }
  return &DAT_00a7a938;
}


