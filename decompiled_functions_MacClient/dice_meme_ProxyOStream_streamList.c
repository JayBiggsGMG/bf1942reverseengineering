/*
 * Program: Battlefield 1942
 * Function: dice::meme::ProxyOStream::streamList
 * Entry: 00528648
 * Naming: semantic
 */


/* dice::meme::ProxyOStream::streamList(dice::meme::System&, dice::meme::List&, char const*) */

void dice::meme::ProxyOStream::streamList(System *param_1,List *param_2,char *param_3)

{
  List::save((System *)param_3,(OStream *)param_2);
  return;
}


