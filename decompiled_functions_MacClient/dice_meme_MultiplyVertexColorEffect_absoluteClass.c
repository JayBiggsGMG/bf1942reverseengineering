/*
 * Program: Battlefield 1942
 * Function: dice::meme::MultiplyVertexColorEffect::absoluteClass
 * Entry: 0051398c
 * Naming: semantic
 */


/* dice::meme::MultiplyVertexColorEffect::absoluteClass() */

undefined4 * dice::meme::MultiplyVertexColorEffect::absoluteClass(void)

{
  if (DAT_00a79db8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a79d98,"dice::meme::MultiplyVertexColorEffect");
    DAT_00a79d98 = &PTR__ClassTemplate_00970718;
    ___register_global_object
              (&DAT_00a79d98,
               ClassTemplate<dice::meme::MultiplyVertexColorEffect,dice::meme::VertexColorEffect>::
               ~ClassTemplate,&DAT_00a79da8);
    DAT_00a79db8 = '\x01';
  }
  return &DAT_00a79d98;
}


