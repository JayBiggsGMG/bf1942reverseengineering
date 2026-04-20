/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode2::absoluteClass
 * Entry: 005ff77c
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode2::absoluteClass() */

undefined4 * dice::meme::BfVariablePictureFillNode2::absoluteClass(void)

{
  if (DAT_00a92c38 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a92c18,"dice::meme::BfVariablePictureFillNode2");
    DAT_00a92c18 = &PTR__ClassTemplate_00971ef0;
    ___register_global_object
              (&DAT_00a92c18,
               ClassTemplate<dice::meme::BfVariablePictureFillNode2,dice::meme::EffectNode>::
               ~ClassTemplate,&DAT_00a92c28);
    DAT_00a92c38 = '\x01';
  }
  return &DAT_00a92c18;
}


