/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureNode::onUpdate
 * Entry: 00607954
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfVariablePictureNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  string local_140;
  undefined1 auStack_13f [7];
  undefined1 *local_138;
  char acStack_130 [304];
  
  dVar3 = (double)param_4;
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    dVar4 = (double)(**(code **)(**(int **)(param_1 + 0x10) + 0x50))();
    if (0.0 < dVar4) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x4c))(0,*(int **)(param_1 + 0x10),param_2);
      std::string::string(&local_140,"");
      std::string::reserve(&local_140,0x400);
      if (*(Data **)(param_1 + 0xc) != (Data *)0x0) {
        Data::stringCopy(*(Data **)(param_1 + 0xc),(System *)param_2,acStack_130,0x100);
        std::string::append(&local_140,acStack_130);
      }
      if (((ulonglong)(byte)local_140 << 0x20) >> 0x27 == 0) {
        local_138 = auStack_13f;
      }
      uVar2 = (**(code **)(*(int *)param_2 + 0x90))(param_2,local_138);
      *(undefined4 *)(param_1 + 8) = uVar2;
      std::string::~string(&local_140);
    }
    uVar1 = Node::onUpdate(param_1,param_2,param_3,(float)dVar3);
  }
  return uVar1;
}


