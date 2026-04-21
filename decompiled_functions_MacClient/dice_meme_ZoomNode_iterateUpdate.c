/*
 * Program: Battlefield 1942
 * Function: dice::meme::ZoomNode::iterateUpdate
 * Entry: 00521a40
 * Naming: semantic
 */


/* dice::meme::ZoomNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::ZoomNode::iterateUpdate
          (ZoomNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  
  dVar2 = (double)param_4;
  if (*(int *)(this + 4) == 0) {
    uVar1 = 1;
  }
  else {
    local_38 = *(undefined4 *)(param_3 + 8);
    local_34 = *(undefined4 *)(param_3 + 0xc);
    local_30 = *(undefined4 *)(param_3 + 0x10);
    local_2c = *(undefined4 *)(param_3 + 0x14);
    local_28 = *(float *)(param_3 + 0x18);
    if (*(int **)(this + 8) != (int *)0x0) {
      dVar3 = (double)(**(code **)(**(int **)(this + 8) + 0x50))();
      local_28 = (float)((double)local_28 + dVar3);
    }
    uVar1 = (**(code **)(**(int **)(this + 4) + 0x5c))
                      (dVar2,*(int **)(this + 4),param_1,param_2,auStack_40);
  }
  return uVar1;
}


