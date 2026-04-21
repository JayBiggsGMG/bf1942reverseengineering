/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnicodePressIterator::iterateNext
 * Entry: 00529ce8
 * Naming: semantic
 */


/* dice::meme::UnicodePressIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::UnicodePressIterator::iterateNext
          (UnicodePressIterator *this,System *param_1,Node **param_2,Rectangle *param_3,
          Mode *param_4)

{
  Node *pNVar1;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  pNVar1 = *param_2;
  if ((pNVar1 != (Node *)0x0) && (*(float *)(param_4 + 4) < 0.0)) {
    (**(code **)(*(int *)pNVar1 + 0x54))(pNVar1,param_1,param_4,param_3,this);
    uStack_34 = *(uint *)(this + 0x10) ^ 0x80000000;
    uStack_2c = *(uint *)(this + 8) ^ 0x80000000;
    local_38 = 0x43300000;
    local_4c = *(undefined4 *)(this + 0xc);
    local_30 = 0x43300000;
    local_44 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
    local_50 = 4;
    local_48 = (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0);
    local_40 = 0.0;
    Iterator::sendEvent((Iterator *)this,param_1,*param_2,param_3,param_4,(EventData *)&local_50);
  }
  return;
}


