/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::absoluteClass
 * Entry: 00606eb0
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::absoluteClass() */

undefined4 * dice::meme::BfTransformNodeSize::absoluteClass(void)

{
  if (DAT_00a92f58 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a92f38,"dice::meme::BfTransformNodeSize");
    DAT_00a92f38 = &PTR__ClassTemplate_009721b0;
    ___register_global_object
              (&DAT_00a92f38,
               ClassTemplate<dice::meme::BfTransformNodeSize,dice::meme::TransformNode>::
               ~ClassTemplate,&DAT_00a92f48);
    DAT_00a92f58 = '\x01';
  }
  return &DAT_00a92f38;
}


