/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCenterStyle::absoluteClass
 * Entry: 00604d5c
 * Naming: semantic
 */


/* dice::meme::BfCenterStyle::absoluteClass() */

undefined4 * dice::meme::BfCenterStyle::absoluteClass(void)

{
  if (DAT_00a92ea8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92e88,"dice::meme::BfCenterStyle");
    DAT_00a92e88 = &PTR__ClassTemplate_0097212c;
    ___register_global_object
              (&DAT_00a92e88,
               ClassTemplate<dice::meme::BfCenterStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a92e98);
    DAT_00a92ea8 = '\x01';
  }
  return &DAT_00a92e88;
}


