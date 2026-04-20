/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::scrollToCursor
 * Entry: 005f0ecc
 * Naming: semantic
 */


/* dice::meme::BfEditNode::scrollToCursor(dice::meme::System&, dice::meme::Rectangle&) */

void __thiscall
dice::meme::BfEditNode::scrollToCursor(BfEditNode *this,System *param_1,Rectangle *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  float local_40;
  float local_3c;
  float local_38;
  
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(uint *)(this + 0x20);
    uVar2 = (ulonglong)uVar1;
    if (*(int *)(this + 0x1c) < (int)uVar1) {
      dVar4 = (double)*(float *)(param_2 + 0x10);
      dVar5 = 0.0;
      do {
        uVar2 = uVar2 - 1;
        if ((int)uVar2 < *(int *)(this + 0x1c)) {
          return;
        }
        uVar3 = (**(code **)(**(int **)(this + 0xc) + 0x54))(*(int **)(this + 0xc),param_1,uVar2);
        (**(code **)(*(int *)param_1 + 0x78))(param_1,uVar3,*(undefined4 *)(this + 0x14),&local_40);
        dVar4 = (double)(float)(dVar4 - (double)(local_38 + local_40 + local_3c));
      } while (dVar5 < dVar4);
      *(int *)(this + 0x1c) = (int)uVar2 + 1;
    }
    else {
      *(uint *)(this + 0x1c) = uVar1;
    }
  }
  return;
}


