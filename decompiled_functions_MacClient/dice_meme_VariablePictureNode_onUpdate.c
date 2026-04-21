/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariablePictureNode::onUpdate
 * Entry: 00345164
 * Naming: semantic
 */


/* dice::meme::VariablePictureNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::VariablePictureNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  undefined4 uVar2;
  undefined8 uVar1;
  double dVar3;
  string local_130;
  undefined1 auStack_12f [7];
  undefined1 *local_128;
  char acStack_120 [288];
  
  dVar3 = (double)param_4;
  std::string::string(&local_130,"");
  std::string::reserve(&local_130,0x400);
  if (*(Data **)(param_1 + 0xc) != (Data *)0x0) {
    Data::stringCopy(*(Data **)(param_1 + 0xc),(System *)param_2,acStack_120,0x100);
    std::string::append(&local_130,acStack_120);
  }
  if (*(Data **)(param_1 + 0x10) != (Data *)0x0) {
    Data::stringCopy(*(Data **)(param_1 + 0x10),(System *)param_2,acStack_120,0x100);
    std::string::append(&local_130,acStack_120);
  }
  if (*(Data **)(param_1 + 0x14) != (Data *)0x0) {
    Data::stringCopy(*(Data **)(param_1 + 0x14),(System *)param_2,acStack_120,0x100);
    std::string::append(&local_130,acStack_120);
  }
  if (((ulonglong)(byte)local_130 << 0x20) >> 0x27 == 0) {
    local_128 = auStack_12f;
  }
  uVar2 = (**(code **)(*(int *)param_2 + 0x90))(param_2,local_128);
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar1 = Node::onUpdate(param_1,param_2,param_3,(float)dVar3);
  std::string::~string(&local_130);
  return uVar1;
}


