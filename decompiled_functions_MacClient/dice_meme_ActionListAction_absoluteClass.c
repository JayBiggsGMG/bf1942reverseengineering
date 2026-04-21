/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionListAction::absoluteClass
 * Entry: 005082c8
 * Naming: semantic
 */


/* dice::meme::ActionListAction::absoluteClass() */

undefined4 * dice::meme::ActionListAction::absoluteClass(void)

{
  if (DAT_00a79158 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79138,"dice::meme::ActionListAction");
    DAT_00a79138 = &PTR__ClassTemplate_0096fbc0;
    ___register_global_object
              (&DAT_00a79138,
               ClassTemplate<dice::meme::ActionListAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79148);
    DAT_00a79158 = '\x01';
  }
  return &DAT_00a79138;
}


