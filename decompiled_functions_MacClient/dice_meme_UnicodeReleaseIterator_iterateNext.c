/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnicodeReleaseIterator::iterateNext
 * Entry: 00529ddc
 * Naming: semantic
 */


/* dice::meme::UnicodeReleaseIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::UnicodeReleaseIterator::iterateNext
          (UnicodeReleaseIterator *this,System *param_1,Node **param_2,Rectangle *param_3,
          Mode *param_4)

{
  Node *pNVar1;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  pNVar1 = *param_2;
  if ((pNVar1 != (Node *)0x0) && (*(float *)(param_4 + 4) < 0.0)) {
    (**(code **)(*(int *)pNVar1 + 0x54))(pNVar1,param_1,param_4,param_3,this);
    if (0.0 <= *(float *)param_4) {
      local_38 = *(undefined4 *)(this + 0xc);
      uStack_24 = *(uint *)(this + 8) ^ 0x80000000;
      local_28 = 0x43300000;
      local_3c = 6;
      local_34 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      local_30 = 0.0;
      local_2c = 0.0;
      Iterator::sendEvent((Iterator *)this,param_1,*param_2,param_3,param_4,(EventData *)&local_3c);
    }
    else {
      local_4c = *(undefined4 *)(this + 0xc);
      uStack_24 = *(uint *)(this + 8) ^ 0x80000000;
      local_28 = 0x43300000;
      local_50 = 5;
      local_48 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      local_44 = 0.0;
      local_40 = 0.0;
      Iterator::sendEvent((Iterator *)this,param_1,*param_2,param_3,param_4,(EventData *)&local_50);
    }
  }
  return;
}


