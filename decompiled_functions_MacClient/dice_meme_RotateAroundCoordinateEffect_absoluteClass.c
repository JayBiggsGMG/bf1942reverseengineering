/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateAroundCoordinateEffect::absoluteClass
 * Entry: 00514de4
 * Naming: semantic
 */


/* dice::meme::RotateAroundCoordinateEffect::absoluteClass() */

undefined4 * dice::meme::RotateAroundCoordinateEffect::absoluteClass(void)

{
  if (DAT_00a79f38 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a79f18,"dice::meme::RotateAroundCoordinateEffect");
    DAT_00a79f18 = &PTR__ClassTemplate_00970878;
    ___register_global_object
              (&DAT_00a79f18,
               ClassTemplate<dice::meme::RotateAroundCoordinateEffect,dice::meme::RotateEffect>::
               ~ClassTemplate,&DAT_00a79f28);
    DAT_00a79f38 = '\x01';
  }
  return &DAT_00a79f18;
}


