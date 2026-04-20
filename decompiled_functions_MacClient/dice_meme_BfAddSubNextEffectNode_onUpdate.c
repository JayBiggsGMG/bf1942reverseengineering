/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubNextEffectNode::onUpdate
 * Entry: 005f51e8
 * Naming: semantic
 */


/* dice::meme::BfAddSubNextEffectNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::BfAddSubNextEffectNode::onUpdate
          (BfAddSubNextEffectNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          float param_4)

{
  int *piVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  dVar5 = (double)param_4;
  if (*(int *)(this + 0xc) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x10) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x18) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x1c) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x20) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x24) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x2c) == 0) {
    uVar2 = 0;
  }
  else if (*(int **)(this + 0x30) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    dVar3 = (double)(**(code **)(**(int **)(this + 0x30) + 0x50))();
    (**(code **)(**(int **)(this + 0x2c) + 0x50))(*(int **)(this + 0x2c),param_1);
    if (dVar3 == 0.0) {
      (**(code **)(**(int **)(this + 0x30) + 0x4c))(0,*(int **)(this + 0x30),param_1);
      *(float *)(this + 0x34) = 0.0;
      *(float *)(this + 0x38) = 0.0;
      *(float *)(this + 0x3c) = 0.0;
      *(float *)(this + 0x40) = 0.0;
      this[0x4c] = (BfAddSubNextEffectNode)0x1;
    }
    else {
      if (this[0x4c] != (BfAddSubNextEffectNode)0x0) {
        dVar3 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))(*(int **)(this + 0xc),param_1);
        dVar4 = (double)(**(code **)(**(int **)(this + 0x10) + 0x50))
                                  (*(int **)(this + 0x10),param_1);
        *(float *)(this + 0x38) = (float)(dVar4 - dVar3);
        dVar3 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x50))
                                  (*(int **)(this + 0x1c),param_1);
        *(float *)(this + 0x3c) = (float)((double)*(float *)(this + 0x38) * dVar3);
        *(float *)(this + 0x40) =
             *(float *)(this + 0x38) - (float)((double)*(float *)(this + 0x38) * dVar3);
        dVar3 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))
                                  (*(int **)(this + 0x18),param_1);
        *(float *)(this + 0x44) = (float)((double)*(float *)(this + 0x3c) / dVar3);
        dVar3 = (double)(**(code **)(**(int **)(this + 0x20) + 0x50))
                                  (*(int **)(this + 0x20),param_1);
        *(float *)(this + 0x48) = (float)((double)*(float *)(this + 0x40) / dVar3);
        dVar3 = (double)(**(code **)(**(int **)(this + 0x24) + 0x50))
                                  (*(int **)(this + 0x24),param_1);
        *(float *)(this + 0x28) = (float)dVar3;
        this[0x4c] = (BfAddSubNextEffectNode)0x0;
      }
      if ((double)*(float *)(this + 0x28) <= 0.01) {
        *(float *)(this + 0x34) = (float)((double)*(float *)(this + 0x34) + dVar5);
        dVar3 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))
                                  (*(int **)(this + 0x18),param_1);
        if (dVar3 <= (double)*(float *)(this + 0x34)) {
          dVar3 = (double)(**(code **)(**(int **)(this + 0x20) + 0x50))
                                    (*(int **)(this + 0x20),param_1);
          dVar4 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))
                                    (*(int **)(this + 0x18),param_1);
          if ((float)(dVar4 + dVar3) <= *(float *)(this + 0x34)) {
            (**(code **)(**(int **)(this + 0x10) + 0x50))(*(int **)(this + 0x10),param_1);
            (**(code **)(**(int **)(this + 0xc) + 0x4c))(*(int **)(this + 0xc),param_1);
            (**(code **)(**(int **)(this + 0x30) + 0x4c))(0,*(int **)(this + 0x30),param_1);
            piVar1 = *(int **)(this + 0x14);
            if (piVar1 != (int *)0x0) {
              local_50 = 1;
              local_4c = 0;
              local_48 = 0.0;
              local_44 = 0.0;
              local_40 = 0.0;
              (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_3,param_2,&local_50);
            }
            return 1;
          }
          dVar5 = dVar5 * (double)*(float *)(this + 0x48);
        }
        else {
          dVar5 = dVar5 * (double)*(float *)(this + 0x44);
        }
        dVar3 = (double)(float)dVar5;
        dVar5 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))(*(int **)(this + 0xc),param_1);
        (**(code **)(**(int **)(this + 0xc) + 0x4c))
                  ((double)(float)(dVar5 + dVar3),*(int **)(this + 0xc),param_1);
      }
      else {
        *(float *)(this + 0x28) = (float)((double)*(float *)(this + 0x28) - dVar5);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


