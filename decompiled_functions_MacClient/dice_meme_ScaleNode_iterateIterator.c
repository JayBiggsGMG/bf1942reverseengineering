/*
 * Program: Battlefield 1942
 * Function: dice::meme::ScaleNode::iterateIterator
 * Entry: 0034463c
 * Naming: semantic
 */


/* dice::meme::ScaleNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::ScaleNode::iterateIterator
          (ScaleNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  if (*(int **)(this + 8) == (int *)0x0) {
    dVar2 = 1.0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 == (int *)0x0) {
    dVar3 = 1.0;
  }
  else {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  local_3c = (float)(dVar3 * (double)*(float *)(param_3 + 0x14));
  local_40 = (float)(dVar2 * (double)*(float *)(param_3 + 0x10));
  local_44 = *(undefined4 *)(param_3 + 0xc);
  local_48 = *(undefined4 *)(param_3 + 8);
  local_38 = 0.0;
  (**(code **)(*(int *)param_4 + 4))(param_4,param_1,(longlong)(int)this + 4,auStack_50,param_2);
  return;
}


