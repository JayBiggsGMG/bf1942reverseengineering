/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode::onPaint
 * Entry: 005ff314
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfVariablePictureFillNode::onPaint
          (BfVariablePictureFillNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int *piVar1;
  Rectangle **ppRVar2;
  undefined1 *puVar3;
  double dVar4;
  double dVar5;
  Rectangle aRStack_1d0 [8];
  undefined4 local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  Rectangle *local_1b4;
  undefined1 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined1 local_19c;
  Rectangle *apRStack_198 [3];
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_164;
  float local_160;
  undefined4 local_15c;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_114;
  float local_110;
  undefined4 local_10c;
  Rectangle *local_f8;
  undefined1 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 auStack_dc [12];
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  uint uStack_34;
  
  if ((*(int *)(this + 0xc) != 0) && (*(int *)(this + 0x10) != 0)) {
    piVar1 = *(int **)(this + 0x18);
    if (piVar1 != (int *)0x0) {
      dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1,param_2);
      if ((0.0 < dVar4) && (0 < *(int *)(this + 0x1c))) {
        local_1a4 = 0xffffffff;
        local_1b0 = 1;
        local_1ac = 7;
        ppRVar2 = apRStack_198;
        local_1a8 = 8;
        local_1a0 = 0xffffffff;
        local_19c = 0;
        do {
          ppRVar2[6] = (Rectangle *)1.0;
          ppRVar2[7] = (Rectangle *)1.0;
          ppRVar2[8] = (Rectangle *)1.0;
          ppRVar2[9] = (Rectangle *)1.0;
          ppRVar2 = ppRVar2 + 10;
        } while (ppRVar2 != &local_f8);
        local_18c = *(float *)(param_3 + 8);
        local_188 = *(float *)(param_3 + 0xc);
        local_164 = local_18c + *(float *)(param_3 + 0x10);
        local_184 = *(undefined4 *)(param_3 + 0x18);
        local_138 = local_188 + *(float *)(param_3 + 0x14);
        local_1b4 = param_4;
        local_160 = local_188;
        local_15c = local_184;
        local_13c = local_164;
        local_134 = local_184;
        local_114 = local_18c;
        local_110 = local_138;
        local_10c = local_184;
        EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0xc),(PaintData *)&local_1b4);
        local_1c8 = *(undefined4 *)(param_3 + 8);
        local_1c4 = *(float *)(param_3 + 0xc);
        local_1c0 = *(float *)(param_3 + 0x10);
        local_1bc = *(float *)(param_3 + 0x14);
        local_1b8 = *(undefined4 *)(param_3 + 0x18);
        dVar4 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))
                                  (*(int **)(this + 0x18),param_1);
        dVar5 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))
                                  (*(int **)(this + 0x14),param_1);
        calculateCursorRectangleFromNodeRect(this,aRStack_1d0,(float)dVar5,(float)dVar4);
        if (this[0x20] == (BfVariablePictureFillNode)0x0) {
          dVar4 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))
                                    (*(int **)(this + 0x18),param_1);
          dVar5 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))
                                    (*(int **)(this + 0x14),param_1);
          dVar4 = (double)gaugeSize((Coordinate2 *)this,(float)dVar5,(float)dVar4);
          if (this[0x21] == (BfVariablePictureFillNode)0x0) {
            local_38 = 0x43300000;
            uStack_34 = *(uint *)(this + 0x1c) ^ 0x80000000;
            local_1bc = (float)dVar4;
            local_1c4 = (*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14)) -
                        (float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0);
          }
          else {
            uStack_34 = *(uint *)(this + 0x1c) ^ 0x80000000;
            local_38 = 0x43300000;
            local_1bc = (float)dVar4;
            local_1c4 = (float)((double)((float)((double)CONCAT44(0x43300000,uStack_34) -
                                                4503601774854144.0) + *(float *)(param_3 + 0xc)) -
                               dVar4);
          }
        }
        else {
          dVar4 = (double)(**(code **)(**(int **)(this + 0x18) + 0x50))
                                    (*(int **)(this + 0x18),param_1);
          dVar5 = (double)(**(code **)(**(int **)(this + 0x14) + 0x50))
                                    (*(int **)(this + 0x14),param_1);
          dVar4 = (double)gaugeSize((Coordinate2 *)this,(float)dVar5,(float)dVar4);
          local_1c0 = (float)dVar4;
        }
        local_f8 = aRStack_1d0;
        local_f4 = 1;
        local_f0 = 7;
        puVar3 = auStack_dc;
        local_e8 = 0xffffffff;
        local_ec = 8;
        local_e4 = 0xffffffff;
        local_e0 = 0;
        do {
          *(float *)(puVar3 + 0x18) = 1.0;
          *(float *)(puVar3 + 0x1c) = 1.0;
          *(float *)(puVar3 + 0x20) = 1.0;
          *(float *)(puVar3 + 0x24) = 1.0;
          puVar3 = puVar3 + 0x28;
        } while (puVar3 != auStack_3c);
        local_d0 = *(float *)(param_3 + 8);
        local_cc = *(float *)(param_3 + 0xc);
        local_a8 = local_d0 + *(float *)(param_3 + 0x10);
        local_c8 = *(undefined4 *)(param_3 + 0x18);
        local_7c = local_cc + *(float *)(param_3 + 0x14);
        local_a4 = local_cc;
        local_a0 = local_c8;
        local_80 = local_a8;
        local_78 = local_c8;
        local_58 = local_d0;
        local_54 = local_7c;
        local_50 = local_c8;
        EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0x10),(PaintData *)&local_f8);
      }
    }
  }
  return;
}


