/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullActionNode::onLoad
 * Entry: 005165b8
 * Naming: semantic
 */


/* dice::meme::CullActionNode::onLoad(dice::meme::System&, dice::meme::IStream&) */

bool dice::meme::CullActionNode::onLoad(System *param_1,IStream *param_2)

{
  char cVar1;
  
  cVar1 = Object::onLoad(param_1,param_2);
  if (cVar1 != '\0') {
    System::printf((char *)param_2,"Meme: DEPRECATED: CullActionNode\r\n");
  }
  return cVar1 != '\0';
}


