/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::onLoad
 * Entry: 00531444
 * Naming: semantic
 */


/* dice::meme::NavigateTree::onLoad(dice::meme::System&, dice::meme::IStream&) */

bool __thiscall
dice::meme::NavigateTree::onLoad(NavigateTree *this,System *param_1,IStream *param_2)

{
  char cVar1;
  
  cVar1 = Tree::onLoad((Tree *)this,param_1,param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 4);
  }
  return cVar1 != '\0';
}


