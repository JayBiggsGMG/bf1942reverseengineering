/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::onLoad
 * Entry: 0051cf40
 * Naming: semantic
 */


/* dice::meme::PathNode::onLoad(dice::meme::System&, dice::meme::IStream&) */

bool dice::meme::PathNode::onLoad(System *param_1,IStream *param_2)

{
  char cVar1;
  
  cVar1 = Object::onLoad(param_1,param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(float *)(param_1 + 0x24) = 1.0;
    *(float *)(param_1 + 0x28) = 0.0;
    *(float *)(param_1 + 0x2c) = 0.0;
    *(float *)(param_1 + 0x30) = 1.0;
    *(float *)(param_1 + 0x34) = 0.0;
    *(float *)(param_1 + 0x38) = 0.0;
  }
  return cVar1 != '\0';
}


