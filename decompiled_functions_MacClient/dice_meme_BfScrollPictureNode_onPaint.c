/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfScrollPictureNode::onPaint
 * Entry: 00600350
 * Naming: semantic
 */


/* dice::meme::BfScrollPictureNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfScrollPictureNode::onPaint
          (BfScrollPictureNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_130 [8];
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  undefined1 *local_114;
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined4 auStack_f8 [3];
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  if (((((*(int *)(this + 0xc) != 0) && (piVar2 = *(int **)(this + 0x14), piVar2 != (int *)0x0)) &&
       (dVar5 = (double)(**(code **)(*piVar2 + 0x50))(piVar2,param_1,param_2,param_3,param_4),
       0.0 < dVar5)) && ((*(int *)(this + 0x1c) != 0 && (*(int *)(this + 0x20) != 0)))) &&
     (*(int *)(this + 0x24) != 0)) {
    dVar5 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))(*(int **)(this + 0x14),param_1);
    dVar6 = (double)(**(code **)(**(int **)(this + 0x10) + 0x50))(*(int **)(this + 0x10),param_1);
    (**(code **)(**(int **)(this + 0x20) + 0x50))(*(int **)(this + 0x20),param_1);
    dVar7 = (double)(**(code **)(**(int **)(this + 0x24) + 0x50))(*(int **)(this + 0x24),param_1);
    dVar5 = -(double)((float)(dVar6 / 10.0) * 2.0 -
                     (float)(-dVar6 * (double)(float)((double)*(float *)(param_3 + 0x14) / dVar5) +
                            (double)*(float *)(param_3 + 0xc)));
    if ((dVar7 <= 0.0) || (this[0x28] != (BfScrollPictureNode)0x0)) {
      if ((dVar7 <= 0.0) || (this[0x28] == (BfScrollPictureNode)0x0)) {
        dVar6 = (double)(float)((double)(CONCAT44(local_58,*(undefined4 *)(this + 0x1c)) ^
                                        0x80000000) - 4503601774854144.0);
      }
      else {
        dVar6 = (double)((float)(dVar7 - dVar6) * 2.8 + 32.0);
        if (dVar6 < 0.0) {
          dVar6 = 0.0;
        }
        (**(code **)(**(int **)(this + 0x20) + 0x4c))(dVar6,*(int **)(this + 0x20),param_1);
      }
    }
    else {
      dVar6 = (double)((float)(dVar7 - dVar6) * 2.8 + 32.0);
      (**(code **)(**(int **)(this + 0x20) + 0x4c))(dVar6,*(int **)(this + 0x20),param_1);
    }
    local_128 = *(float *)(param_3 + 8);
    local_120 = *(float *)(param_3 + 0x10);
    fVar1 = *(float *)(param_3 + 0x14);
    local_118 = *(undefined4 *)(param_3 + 0x18);
    if (this[0x28] == (BfScrollPictureNode)0x0) {
      uVar3 = *(uint *)(this + 0x18);
      uStack_54 = uVar3 ^ 0x80000000;
      local_124 = (float)((double)(CONCAT44(local_50,uVar3) ^ 0x80000000) - 4503601774854144.0) +
                  *(float *)(param_3 + 0xc);
      local_11c = (float)(dVar6 - (double)(float)((double)(CONCAT44(local_58,uVar3) ^ 0x80000000) -
                                                 4503601774854144.0));
      uStack_4c = uStack_54;
    }
    else {
      uStack_4c = *(uint *)(this + 0x18) ^ 0x80000000;
      local_124 = (float)(dVar6 + (double)((float)((double)(CONCAT44(local_50,*(uint *)(this + 0x18)
                                                                    ) ^ 0x80000000) -
                                                  4503601774854144.0) + *(float *)(param_3 + 0xc)));
      uStack_54 = *(uint *)(this + 0x1c) ^ 0x80000000;
      local_11c = ((float)((double)(CONCAT44(local_58,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                          4503601774854144.0) + *(float *)(param_3 + 0xc)) - local_124;
    }
    local_114 = auStack_130;
    local_110 = 1;
    local_10c = 7;
    puVar4 = auStack_f8;
    local_104 = 0xffffffff;
    local_108 = 8;
    local_100 = 0xffffffff;
    local_fc = 0;
    do {
      puVar4[6] = 1.0;
      puVar4[7] = 1.0;
      puVar4[8] = 1.0;
      puVar4[9] = 1.0;
      puVar4 = puVar4 + 10;
    } while (puVar4 != &local_58);
    local_c4 = local_128 + local_120;
    local_98 = (float)(dVar5 + (double)fVar1);
    local_e8 = (float)dVar5;
    local_c0 = (float)dVar5;
    local_ec = local_128;
    local_e4 = local_118;
    local_bc = local_118;
    local_9c = local_c4;
    local_94 = local_118;
    local_74 = local_128;
    local_70 = local_98;
    local_6c = local_118;
    EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0xc),(PaintData *)&local_114);
  }
  return;
}


