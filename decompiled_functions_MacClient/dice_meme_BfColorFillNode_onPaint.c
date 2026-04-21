/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorFillNode::onPaint
 * Entry: 005ee040
 * Naming: semantic
 */


/* dice::meme::BfColorFillNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfColorFillNode::onPaint
          (BfColorFillNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4
          ,EffectPipe *param_5)

{
  BfColorFillNode *this_00;
  longlong lVar1;
  Color *pCVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  Rectangle aRStack_1f0 [8];
  undefined4 local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined4 local_1d8;
  Rectangle *local_1d4;
  undefined1 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined1 local_1bc;
  Color aCStack_1b8 [40];
  Color aCStack_190 [40];
  Color aCStack_168 [40];
  Color aCStack_140 [40];
  Rectangle *local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  Color aCStack_fc [40];
  Color aCStack_d4 [40];
  Color aCStack_ac [40];
  Color aCStack_84 [40];
  Vertex aVStack_5c [92];
  
  lVar1 = (longlong)(int)param_1;
  this_00 = (BfColorFillNode *)FUN_007a44c8(this,lVar1,param_2);
  if (((*(int *)(this_00 + 0x14) != 0) && (*(int *)(this_00 + 0xc) != 0)) &&
     (*(int *)(this_00 + 0x10) != 0)) {
    if (*(int **)(this_00 + 0x1c) != (int *)0x0) {
      dVar3 = (double)(**(code **)(**(int **)(this_00 + 0x1c) + 0x50))();
      if (0.0 < dVar3) {
        local_1d0 = 1;
        local_1cc = 7;
        local_1c8 = 8;
        local_1c4 = 0xffffffff;
        local_1c0 = 0xffffffff;
        local_1bc = 0;
        pCVar2 = aCStack_1b8;
        local_1d4 = param_4;
        do {
          Vertex::Vertex((Vertex *)pCVar2);
          pCVar2 = pCVar2 + 0x28;
        } while (pCVar2 != (Color *)&local_118);
        dVar7 = (double)*(float *)(param_3 + 8);
        dVar5 = (double)*(float *)(param_3 + 0xc);
        dVar3 = (double)*(float *)(param_3 + 0x18);
        dVar6 = (double)(float)(dVar7 + (double)*(float *)(param_3 + 0x10));
        dVar4 = (double)(float)(dVar5 + (double)*(float *)(param_3 + 0x14));
        Vertex::set(*(float *)(param_3 + 8),*(float *)(param_3 + 0xc),*(float *)(param_3 + 0x18),
                    aCStack_1b8);
        Vertex::set((float)dVar6,(float)dVar5,(float)dVar3,aCStack_190);
        Vertex::set((float)dVar6,(float)dVar4,(float)dVar3,aCStack_168);
        Vertex::set((float)dVar7,(float)dVar4,(float)dVar3,aCStack_140);
        EffectPipe::picturePaint
                  (param_5,(System *)lVar1,*(int *)(this_00 + 0x14),(PaintData *)&local_1d4);
        local_1e8 = *(undefined4 *)(param_3 + 8);
        local_1e4 = *(float *)(param_3 + 0xc);
        local_1e0 = *(float *)(param_3 + 0x10);
        local_1dc = *(float *)(param_3 + 0x14);
        local_1d8 = *(undefined4 *)(param_3 + 0x18);
        dVar3 = (double)(**(code **)(**(int **)(this_00 + 0x1c) + 0x50))
                                  (*(int **)(this_00 + 0x1c),lVar1);
        dVar4 = (double)(**(code **)(**(int **)(this_00 + 0x18) + 0x50))
                                  (*(int **)(this_00 + 0x18),lVar1);
        calculateCursorRectangleFromNodeRect(this_00,aRStack_1f0,(float)dVar4,(float)dVar3);
        if (this_00[0x20] == (BfColorFillNode)0x0) {
          dVar3 = (double)(**(code **)(**(int **)(this_00 + 0x1c) + 0x50))
                                    (*(int **)(this_00 + 0x1c),lVar1);
          dVar4 = (double)(**(code **)(**(int **)(this_00 + 0x18) + 0x50))
                                    (*(int **)(this_00 + 0x18),lVar1);
          dVar3 = (double)gaugeSize(this_00,(Coordinate2 *)(param_3 + 0x10),(float)dVar4,
                                    (float)dVar3);
          if (this_00[0x21] == (BfColorFillNode)0x0) {
            local_1e4 = *(float *)(param_3 + 0xc);
            local_1dc = (float)dVar3;
          }
          else {
            local_1dc = (float)dVar3;
            local_1e4 = (float)((double)(*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14)) -
                               dVar3);
          }
        }
        else {
          dVar3 = (double)(**(code **)(**(int **)(this_00 + 0x1c) + 0x50))
                                    (*(int **)(this_00 + 0x1c),lVar1);
          dVar4 = (double)(**(code **)(**(int **)(this_00 + 0x18) + 0x50))
                                    (*(int **)(this_00 + 0x18),lVar1);
          dVar3 = (double)gaugeSize(this_00,(Coordinate2 *)(param_3 + 0x10),(float)dVar4,
                                    (float)dVar3);
          local_1e0 = (float)dVar3;
        }
        local_118 = aRStack_1f0;
        local_114 = 1;
        local_110 = 7;
        local_10c = 8;
        local_108 = 0xffffffff;
        local_104 = 0xffffffff;
        local_100 = 0;
        pCVar2 = aCStack_fc;
        do {
          Vertex::Vertex((Vertex *)pCVar2);
          pCVar2 = pCVar2 + 0x28;
        } while (pCVar2 != (Color *)aVStack_5c);
        dVar3 = (double)*(float *)(param_3 + 8);
        dVar5 = (double)*(float *)(param_3 + 0xc);
        dVar7 = (double)*(float *)(param_3 + 0x18);
        dVar4 = (double)(float)(dVar3 + (double)*(float *)(param_3 + 0x10));
        dVar6 = (double)(float)(dVar5 + (double)*(float *)(param_3 + 0x14));
        Vertex::set(*(float *)(param_3 + 8),*(float *)(param_3 + 0xc),*(float *)(param_3 + 0x18),
                    aCStack_fc);
        Vertex::set((float)dVar4,(float)dVar5,(float)dVar7,aCStack_d4);
        Vertex::set((float)dVar4,(float)dVar6,(float)dVar7,aCStack_ac);
        Vertex::set((float)dVar3,(float)dVar6,(float)dVar7,aCStack_84);
        EffectPipe::picturePaint
                  (param_5,(System *)lVar1,*(int *)(this_00 + 0x14),(PaintData *)&local_118);
      }
    }
  }
  FUN_007a4514();
  return;
}


