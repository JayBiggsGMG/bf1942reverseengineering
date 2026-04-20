/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringTeamData::absoluteClass
 * Entry: 00602308
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringTeamData::absoluteClass() */

undefined4 * dice::meme::BfPlayerInfoStringTeamData::absoluteClass(void)

{
  if (DAT_00a92cc8 == '\0') {
    RuntimeClass::RuntimeClass
              ((RuntimeClass *)&DAT_00a92ca8,"dice::meme::BfPlayerInfoStringTeamData");
    DAT_00a92ca8 = &PTR__ClassTemplate_00971f74;
    ___register_global_object
              (&DAT_00a92ca8,
               ClassTemplate<dice::meme::BfPlayerInfoStringTeamData,dice::meme::Data>::
               ~ClassTemplate,&DAT_00a92cb8);
    DAT_00a92cc8 = '\x01';
  }
  return &DAT_00a92ca8;
}


