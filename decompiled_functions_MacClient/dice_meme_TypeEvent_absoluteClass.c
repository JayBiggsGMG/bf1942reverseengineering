/*
 * Program: Battlefield 1942
 * Function: dice::meme::TypeEvent::absoluteClass
 * Entry: 005334d4
 * Naming: semantic
 */


/* dice::meme::TypeEvent::absoluteClass() */

undefined4 * dice::meme::TypeEvent::absoluteClass(void)

{
  if (DAT_00a7ad78 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7ad58,"dice::meme::TypeEvent");
    DAT_00a7ad58 = &PTR__ClassTemplate_009715f4;
    ___register_global_object
              (&DAT_00a7ad58,ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::~ClassTemplate,
               &DAT_00a7ad68);
    DAT_00a7ad78 = '\x01';
  }
  return &DAT_00a7ad58;
}


