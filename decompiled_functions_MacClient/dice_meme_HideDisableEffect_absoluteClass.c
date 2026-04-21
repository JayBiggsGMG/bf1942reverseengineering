/*
 * Program: Battlefield 1942
 * Function: dice::meme::HideDisableEffect::absoluteClass
 * Entry: 003453e4
 * Naming: semantic
 */


/* dice::meme::HideDisableEffect::absoluteClass() */

undefined4 * dice::meme::HideDisableEffect::absoluteClass(void)

{
  if (DAT_00a582d0 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a582b0,"dice::meme::HideDisableEffect");
    DAT_00a582b0 = &PTR__ClassTemplate_0096e8f4;
    ___register_global_object
              (&DAT_00a582b0,
               ClassTemplate<dice::meme::HideDisableEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a582c0);
    DAT_00a582d0 = '\x01';
  }
  return &DAT_00a582b0;
}


