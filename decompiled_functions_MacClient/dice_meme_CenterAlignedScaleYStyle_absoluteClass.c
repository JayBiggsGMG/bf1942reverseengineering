/*
 * Program: Battlefield 1942
 * Function: dice::meme::CenterAlignedScaleYStyle::absoluteClass
 * Entry: 005238f4
 * Naming: semantic
 */


/* dice::meme::CenterAlignedScaleYStyle::absoluteClass() */

undefined4 * dice::meme::CenterAlignedScaleYStyle::absoluteClass(void)

{
  if (DAT_00a7a9e8 == '\0') {
    RuntimeClass::RuntimeClass((RuntimeClass *)&DAT_00a7a9c8,"dice::meme::CenterAlignedScaleYStyle")
    ;
    DAT_00a7a9c8 = &PTR__ClassTemplate_00971244;
    ___register_global_object
              (&DAT_00a7a9c8,
               ClassTemplate<dice::meme::CenterAlignedScaleYStyle,dice::meme::ScaleYStyle>::
               ~ClassTemplate,&DAT_00a7a9d8);
    DAT_00a7a9e8 = '\x01';
  }
  return &DAT_00a7a9c8;
}


