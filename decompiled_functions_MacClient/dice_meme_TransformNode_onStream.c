/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::onStream
 * Entry: 00520cac
 * Naming: semantic
 */


/* dice::meme::TransformNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::TransformNode::onStream(TransformNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = Coordinate2::stream((Coordinate2 *)(this + 0xc),param_2,"X","Y");
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      cVar2 = Coordinate2::stream((Coordinate2 *)(this + 0x14),param_2,"Width","Height");
      if (cVar2 == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*(int *)param_2 + 0x88))
                          (param_2,param_1,(longlong)(int)this + 8,"Transformed node",0);
      }
    }
  }
  return uVar1;
}


