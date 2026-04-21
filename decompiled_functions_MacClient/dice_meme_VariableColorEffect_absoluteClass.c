/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableColorEffect::absoluteClass
 * Entry: 00344a1c
 * Naming: semantic
 */


/* dice::meme::VariableColorEffect::absoluteClass() */

undefined4 * dice::meme::VariableColorEffect::absoluteClass(void)

{
  if (DAT_00a58270 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a58250,"dice::meme::VariableColorEffect");
    DAT_00a58250 = &PTR__ClassTemplate_0096e89c;
    ___register_global_object
              (&DAT_00a58250,
               ClassTemplate<dice::meme::VariableColorEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a58260);
    DAT_00a58270 = '\x01';
  }
  return &DAT_00a58250;
}


