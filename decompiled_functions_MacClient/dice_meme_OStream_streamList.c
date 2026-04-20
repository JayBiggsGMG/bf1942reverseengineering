/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamList
 * Entry: 005277b4
 * Naming: semantic
 */


/* dice::meme::OStream::streamList(dice::meme::System&, dice::meme::List&, char const*) */

void dice::meme::OStream::streamList(System *param_1,List *param_2,char *param_3)

{
  List::save((System *)param_3,(OStream *)param_2);
  return;
}


