/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfBinkNode::onPaint
 * Entry: 005eb9fc
 * Naming: semantic
 */


/* dice::meme::BfBinkNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfBinkNode::onPaint
          (BfBinkNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int iVar1;
  longlong lVar2;
  System *pSVar3;
  Rectangle **ppRVar4;
  undefined1 *puVar5;
  Color *pCVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  Rectangle *local_350;
  undefined1 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined1 local_338;
  Color aCStack_334 [40];
  Color aCStack_30c [40];
  Color aCStack_2e4 [40];
  Color aCStack_2bc [40];
  Rectangle *local_294;
  undefined1 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined1 local_27c;
  Color aCStack_278 [40];
  Color aCStack_250 [40];
  Color aCStack_228 [40];
  Color aCStack_200 [40];
  Rectangle *local_1d8;
  undefined1 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0;
  Rectangle *apRStack_1bc [3];
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  float local_188;
  float local_184;
  undefined4 local_180;
  float local_160;
  float local_15c;
  undefined4 local_158;
  float local_138;
  float local_134;
  undefined4 local_130;
  Rectangle *local_11c;
  undefined1 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined1 auStack_100 [12];
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined1 auStack_60 [96];
  
  lVar2 = (longlong)(int)param_1;
  iVar1 = FUN_007a44c8(this,lVar2,param_2);
  if (*(int **)(iVar1 + 0x18) != (int *)0x0) {
    dVar7 = (double)(**(code **)(**(int **)(iVar1 + 0x18) + 0x50))();
    pSVar3 = (System *)lVar2;
    if (dVar7 == 0.0) {
      if (*(int *)(iVar1 + 8) != 0) {
        local_10c = 0xffffffff;
        local_118 = 1;
        local_114 = 7;
        puVar5 = auStack_100;
        local_110 = 8;
        local_108 = 0xffffffff;
        local_104 = 0;
        do {
          *(float *)(puVar5 + 0x18) = 1.0;
          *(float *)(puVar5 + 0x1c) = 1.0;
          *(float *)(puVar5 + 0x20) = 1.0;
          *(float *)(puVar5 + 0x24) = 1.0;
          puVar5 = puVar5 + 0x28;
        } while (puVar5 != auStack_60);
        local_f4 = *(float *)(param_3 + 8);
        local_f0 = *(float *)(param_3 + 0xc);
        local_cc = local_f4 + *(float *)(param_3 + 0x10);
        local_ec = *(undefined4 *)(param_3 + 0x18);
        local_a0 = local_f0 + *(float *)(param_3 + 0x14);
        local_11c = param_4;
        local_c8 = local_f0;
        local_c4 = local_ec;
        local_a4 = local_cc;
        local_9c = local_ec;
        local_7c = local_f4;
        local_78 = local_a0;
        local_74 = local_ec;
        EffectPipe::picturePaint(param_5,pSVar3,*(int *)(iVar1 + 8),(PaintData *)&local_11c);
      }
    }
    else if (1.0 <= *(float *)(iVar1 + 0xa0)) {
      if (*(int *)(iVar1 + 8) != 0) {
        local_1d4 = 1;
        local_1d0 = 7;
        ppRVar4 = apRStack_1bc;
        local_1cc = 8;
        local_1c8 = 0xffffffff;
        local_1c4 = 0xffffffff;
        local_1c0 = 0;
        do {
          ppRVar4[6] = (Rectangle *)1.0;
          ppRVar4[7] = (Rectangle *)1.0;
          ppRVar4[8] = (Rectangle *)1.0;
          ppRVar4[9] = (Rectangle *)1.0;
          ppRVar4 = ppRVar4 + 10;
        } while (ppRVar4 != &local_11c);
        local_1b0 = *(float *)(param_3 + 8);
        local_1ac = *(float *)(param_3 + 0xc);
        local_188 = local_1b0 + *(float *)(param_3 + 0x10);
        local_1a8 = *(undefined4 *)(param_3 + 0x18);
        local_15c = local_1ac + *(float *)(param_3 + 0x14);
        local_1d8 = param_4;
        local_184 = local_1ac;
        local_180 = local_1a8;
        local_160 = local_188;
        local_158 = local_1a8;
        local_138 = local_1b0;
        local_134 = local_15c;
        local_130 = local_1a8;
        EffectPipe::picturePaint(param_5,pSVar3,*(int *)(iVar1 + 8),(PaintData *)&local_1d8);
      }
    }
    else {
      if (*(int *)(iVar1 + 0xc) != 0) {
        local_34c = 1;
        local_348 = 7;
        local_344 = 8;
        local_340 = 0xffffffff;
        local_33c = 0xffffffff;
        local_338 = 0;
        pCVar6 = aCStack_334;
        local_350 = param_4;
        do {
          Vertex::Vertex((Vertex *)pCVar6);
          pCVar6 = pCVar6 + 0x28;
        } while (pCVar6 != (Color *)&local_294);
        dVar11 = (double)*(float *)(param_3 + 8);
        dVar9 = (double)*(float *)(param_3 + 0xc);
        dVar7 = (double)*(float *)(param_3 + 0x18);
        dVar10 = (double)(float)(dVar11 + (double)*(float *)(param_3 + 0x10));
        dVar8 = (double)(float)(dVar9 + (double)*(float *)(param_3 + 0x14));
        Vertex::set(*(float *)(param_3 + 8),*(float *)(param_3 + 0xc),*(float *)(param_3 + 0x18),
                    aCStack_334);
        Vertex::set((float)dVar10,(float)dVar9,(float)dVar7,aCStack_30c);
        Vertex::set((float)dVar10,(float)dVar8,(float)dVar7,aCStack_2e4);
        Vertex::set((float)dVar11,(float)dVar8,(float)dVar7,aCStack_2bc);
        EffectPipe::picturePaint(param_5,pSVar3,*(int *)(iVar1 + 0xc),(PaintData *)&local_350);
      }
      if (*(int *)(iVar1 + 8) != 0) {
        local_290 = 1;
        local_28c = 7;
        local_288 = 8;
        local_284 = 0xffffffff;
        local_280 = 0xffffffff;
        local_27c = 0;
        pCVar6 = aCStack_278;
        local_294 = param_4;
        do {
          Vertex::Vertex((Vertex *)pCVar6);
          pCVar6 = pCVar6 + 0x28;
        } while (pCVar6 != (Color *)&local_1d8);
        dVar7 = (double)*(float *)(param_3 + 8);
        dVar9 = (double)*(float *)(param_3 + 0xc);
        dVar11 = (double)*(float *)(param_3 + 0x18);
        dVar8 = (double)(float)(dVar7 + (double)*(float *)(param_3 + 0x10));
        dVar10 = (double)(float)(dVar9 + (double)*(float *)(param_3 + 0x14));
        Vertex::set(*(float *)(param_3 + 8),*(float *)(param_3 + 0xc),*(float *)(param_3 + 0x18),
                    aCStack_278);
        Vertex::set((float)dVar8,(float)dVar9,(float)dVar11,aCStack_250);
        Vertex::set((float)dVar8,(float)dVar10,(float)dVar11,aCStack_228);
        Vertex::set((float)dVar7,(float)dVar10,(float)dVar11,aCStack_200);
        EffectPipe::picturePaint(param_5,pSVar3,*(int *)(iVar1 + 8),(PaintData *)&local_294);
      }
    }
  }
  FUN_007a4514();
  return;
}


