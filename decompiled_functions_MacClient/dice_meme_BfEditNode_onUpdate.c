/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::onUpdate
 * Entry: 005f05ec
 * Naming: semantic
 */


/* dice::meme::BfEditNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

undefined8 __thiscall
dice::meme::BfEditNode::onUpdate
          (BfEditNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int iVar1;
  char cVar3;
  undefined8 uVar2;
  double dVar4;
  
  dVar4 = (double)param_4;
  cVar3 = Node::onUpdate((System *)this,(Mode *)param_1,(Rectangle *)param_2,param_4);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    *(float *)(this + 0x24) = (float)((double)*(float *)(this + 0x24) + dVar4);
    if (this[0x3a] == (BfEditNode)0x0) {
      if (0.4 <= *(float *)(this + 0x24)) {
        *(float *)(this + 0x24) = -0.4;
      }
    }
    else if (0.8 <= *(float *)(this + 0x24)) {
      *(float *)(this + 0x24) = -0.8;
    }
    iVar1 = *(int *)(this + 0x34);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        (**(code **)(*(int *)this + 0x78))
                  (this,param_1,param_3,param_2,*(undefined4 *)(this + 0x2c),1,1);
        *(undefined4 *)(this + 0x34) = 0;
      }
      else if (iVar1 == 2) {
        (**(code **)(*(int *)this + 0x84))
                  (this,param_1,param_3,param_2,*(undefined4 *)(this + 0x30),1,1);
        *(undefined4 *)(this + 0x34) = 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


