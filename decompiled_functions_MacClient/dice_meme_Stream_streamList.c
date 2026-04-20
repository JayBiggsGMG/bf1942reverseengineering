/*
 * Program: Battlefield 1942
 * Function: dice::meme::Stream::streamList
 * Entry: 005289a0
 * Naming: semantic
 */


/* dice::meme::Stream::streamList(dice::meme::System&, dice::meme::List&, char const*) */

void dice::meme::Stream::streamList(System *param_1,List *param_2,char *param_3)

{
  List::streamAll((List *)param_3,(System *)param_2,(Stream *)param_1);
  return;
}


