/*
 * Program: Battlefield 1942
 * Function: dice::meme::MultiplyColorEffect::absoluteClass
 * Entry: 00512e88
 * Naming: semantic
 */


/* dice::meme::MultiplyColorEffect::absoluteClass() */

undefined4 * dice::meme::MultiplyColorEffect::absoluteClass(void)

{
  if (DAT_00a79e48 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79e28,"dice::meme::MultiplyColorEffect");
    DAT_00a79e28 = &PTR__ClassTemplate_0097079c;
    ___register_global_object
              (&DAT_00a79e28,
               ClassTemplate<dice::meme::MultiplyColorEffect,dice::meme::ColorEffect>::
               ~ClassTemplate,&DAT_00a79e38);
    DAT_00a79e48 = '\x01';
  }
  return &DAT_00a79e28;
}


