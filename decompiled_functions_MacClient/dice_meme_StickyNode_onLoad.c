/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::onLoad
 * Entry: 0051ee0c
 * Naming: semantic
 */


/* dice::meme::StickyNode::onLoad(dice::meme::System&, dice::meme::IStream&) */

undefined8 dice::meme::StickyNode::onLoad(System *param_1,IStream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onLoad(param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = dataEqualsValue((StickyNode *)param_1,(System *)param_2);
    if (cVar2 == '\0') {
      param_1[0x10] = (System)0x0;
    }
    else {
      param_1[0x10] = (System)0x1;
    }
    uVar1 = 1;
  }
  return uVar1;
}


