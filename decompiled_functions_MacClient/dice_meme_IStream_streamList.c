/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamList
 * Entry: 00526bf8
 * Naming: semantic
 */


/* dice::meme::IStream::streamList(dice::meme::System&, dice::meme::List&, char const*) */

void dice::meme::IStream::streamList(System *param_1,List *param_2,char *param_3)

{
  firstStream((IStream *)param_1);
  List::load((System *)param_3,(IStream *)param_2);
  return;
}


