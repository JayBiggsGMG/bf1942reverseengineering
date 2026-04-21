/*
 * Program: Battlefield 1942
 * Function: dice::meme::VertexColorEffect::absoluteClass
 * Entry: 0051333c
 * Naming: semantic
 */


/* dice::meme::VertexColorEffect::absoluteClass() */

undefined4 * dice::meme::VertexColorEffect::absoluteClass(void)

{
  if (DAT_00a79de8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a79dc8,"dice::meme::VertexColorEffect");
    DAT_00a79dc8 = &PTR__ClassTemplate_00970744;
    ___register_global_object
              (&DAT_00a79dc8,
               ClassTemplate<dice::meme::VertexColorEffect,dice::meme::Effect>::~ClassTemplate,
               &DAT_00a79dd8);
    DAT_00a79de8 = '\x01';
  }
  return &DAT_00a79dc8;
}


