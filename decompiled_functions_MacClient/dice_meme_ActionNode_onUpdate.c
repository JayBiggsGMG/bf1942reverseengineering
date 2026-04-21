/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionNode::onUpdate
 * Entry: 00515e60
 * Naming: semantic
 */


/* dice::meme::ActionNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

bool __thiscall
dice::meme::ActionNode::onUpdate
          (ActionNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  char cVar1;
  double dVar2;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  dVar2 = (double)param_4;
  cVar1 = Node::onUpdate((System *)this,(Mode *)param_1,(Rectangle *)param_2,param_4);
  if (cVar1 != '\0') {
    local_48 = (float)dVar2;
    local_50 = 0x16;
    local_4c = 0;
    local_44 = 0.0;
    local_40 = 0.0;
    (**(code **)(*(int *)this + 0x74))(this,param_1,param_3,param_2,&local_50);
  }
  return cVar1 != '\0';
}


