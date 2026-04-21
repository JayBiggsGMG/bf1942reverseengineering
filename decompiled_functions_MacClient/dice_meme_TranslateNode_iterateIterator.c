/*
 * Program: Battlefield 1942
 * Function: dice::meme::TranslateNode::iterateIterator
 * Entry: 00520ee0
 * Naming: semantic
 */


/* dice::meme::TranslateNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::TranslateNode::iterateIterator
          (TranslateNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_40 [8];
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_38 = *(float *)(param_3 + 8);
  dVar3 = 0.0;
  local_34 = *(float *)(param_3 + 0xc);
  local_30 = *(undefined4 *)(param_3 + 0x10);
  local_2c = *(undefined4 *)(param_3 + 0x14);
  local_28 = *(undefined4 *)(param_3 + 0x18);
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1,param_2);
  }
  piVar1 = *(int **)(this + 0xc);
  dVar2 = 0.0;
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  local_38 = (float)((double)local_38 + dVar3);
  local_34 = (float)((double)local_34 + dVar2);
  (**(code **)(*(int *)param_4 + 4))
            (param_4,param_1,(longlong)(int)this + 4,auStack_40,(longlong)(int)this + 0x10);
  return;
}


