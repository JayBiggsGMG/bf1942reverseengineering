/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::decreaseClassInstance
 * Entry: 0087becc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LocaleStringData,
   dice::meme::StringData>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


