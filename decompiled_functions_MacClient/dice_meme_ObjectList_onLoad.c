/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::onLoad
 * Entry: 00530fb8
 * Naming: semantic
 */


/* dice::meme::ObjectList::onLoad(dice::meme::System&, dice::meme::IStream&) */

bool __thiscall dice::meme::ObjectList::onLoad(ObjectList *this,System *param_1,IStream *param_2)

{
  char cVar1;
  
  cVar1 = List::onLoad((List *)this,param_1,param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 4);
  }
  return cVar1 != '\0';
}


