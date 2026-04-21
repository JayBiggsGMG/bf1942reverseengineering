/*
 * Program: Battlefield 1942
 * Function: dice::meme::RowDistanceStyle::absoluteClass
 * Entry: 0052440c
 * Naming: semantic
 */


/* dice::meme::RowDistanceStyle::absoluteClass() */

undefined4 * dice::meme::RowDistanceStyle::absoluteClass(void)

{
  if (DAT_00a7aa48 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7aa28,"dice::meme::RowDistanceStyle");
    DAT_00a7aa28 = &PTR__ClassTemplate_0097129c;
    ___register_global_object
              (&DAT_00a7aa28,
               ClassTemplate<dice::meme::RowDistanceStyle,dice::meme::Style>::~ClassTemplate,
               &DAT_00a7aa38);
    DAT_00a7aa48 = '\x01';
  }
  return &DAT_00a7aa28;
}


