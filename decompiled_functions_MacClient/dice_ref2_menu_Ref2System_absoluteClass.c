/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::absoluteClass
 * Entry: 0033deb4
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::absoluteClass() */

undefined4 * dice::ref2::menu::Ref2System::absoluteClass(void)

{
  if (DAT_009c7d18 == '\0') {
    meme::RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_009c7cf8,"dice::ref2::menu::Ref2System");
    DAT_009c7cf8 = &PTR__ClassTemplate_0096e7c0;
    ___register_global_object
              (&DAT_009c7cf8,
               meme::ClassTemplate<dice::ref2::menu::Ref2System,dice::meme::System>::~ClassTemplate,
               &DAT_009c7d08);
    DAT_009c7d18 = '\x01';
  }
  return &DAT_009c7cf8;
}


