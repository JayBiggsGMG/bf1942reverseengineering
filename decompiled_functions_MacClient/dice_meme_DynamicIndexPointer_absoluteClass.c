/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::absoluteClass
 * Entry: 00521bdc
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::absoluteClass() */

undefined4 * dice::meme::DynamicIndexPointer::absoluteClass(void)

{
  if (DAT_00a7a928 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a908,"dice::meme::DynamicIndexPointer");
    DAT_00a7a908 = &PTR__ClassTemplate_00971194;
    ___register_global_object
              (&DAT_00a7a908,
               ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::~ClassTemplate,
               &DAT_00a7a918);
    DAT_00a7a928 = '\x01';
  }
  return &DAT_00a7a908;
}


