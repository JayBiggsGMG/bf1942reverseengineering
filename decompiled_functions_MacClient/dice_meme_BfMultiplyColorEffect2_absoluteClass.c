/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect2::absoluteClass
 * Entry: 005f49b8
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect2::absoluteClass() */

undefined4 * dice::meme::BfMultiplyColorEffect2::absoluteClass(void)

{
  if (DAT_00a92978 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92958,"dice::meme::BfMultiplyColorEffect2");
    DAT_00a92958 = &PTR__ClassTemplate_00971c88;
    ___register_global_object
              (&DAT_00a92958,
               ClassTemplate<dice::meme::BfMultiplyColorEffect2,dice::meme::ColorEffect>::
               ~ClassTemplate,&DAT_00a92968);
    DAT_00a92978 = '\x01';
  }
  return &DAT_00a92958;
}


