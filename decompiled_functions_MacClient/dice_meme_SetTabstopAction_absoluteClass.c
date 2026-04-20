/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetTabstopAction::absoluteClass
 * Entry: 0050a934
 * Naming: semantic
 */


/* dice::meme::SetTabstopAction::absoluteClass() */

undefined4 * dice::meme::SetTabstopAction::absoluteClass(void)

{
  if (DAT_00a79548 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79528,"dice::meme::SetTabstopAction");
    DAT_00a79528 = &PTR__ClassTemplate_0096ff5c;
    ___register_global_object
              (&DAT_00a79528,
               ClassTemplate<dice::meme::SetTabstopAction,dice::meme::Action>::~ClassTemplate,
               &DAT_00a79538);
    DAT_00a79548 = '\x01';
  }
  return &DAT_00a79528;
}


