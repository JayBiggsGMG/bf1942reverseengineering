/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::onPaint
 * Entry: 005f5758
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfGaugeNode::onPaint
          (BfGaugeNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  BfGaugeNode *this_00;
  longlong lVar1;
  Color *pCVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  Rectangle aRStack_200 [8];
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  Rectangle *local_1e4;
  undefined1 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc;
  Color aCStack_1c8 [40];
  Color aCStack_1a0 [40];
  Color aCStack_178 [40];
  Color aCStack_150 [40];
  Rectangle *local_128;
  undefined1 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  Color aCStack_10c [40];
  Color aCStack_e4 [40];
  Color aCStack_bc [40];
  Color aCStack_94 [40];
  Vertex aVStack_6c [108];
  
  lVar1 = (longlong)(int)param_1;
  this_00 = (BfGaugeNode *)FUN_007a44c8(this,lVar1,param_2);
  if ((*(int *)(this_00 + 0x10) != 0) && (*(int *)(this_00 + 0x14) != 0)) {
    if (*(int **)(this_00 + 0xc) != (int *)0x0) {
      dVar3 = (double)(**(code **)(**(int **)(this_00 + 0xc) + 0x50))();
      if (0.0 < dVar3) {
        dVar6 = (double)(*(float *)(param_3 + 8) + 2.0);
        dVar7 = (double)*(float *)(param_3 + 0x18);
        dVar5 = (double)(*(float *)(param_3 + 0xc) + 2.0);
        dVar4 = (double)(*(float *)(param_3 + 0x10) - 4.0);
        dVar3 = (double)(*(float *)(param_3 + 0x14) - 4.0);
        local_1e0 = 1;
        local_1dc = 7;
        local_1d8 = 8;
        local_1d4 = 0xffffffff;
        local_1d0 = 0xffffffff;
        local_1cc = 0;
        pCVar2 = aCStack_1c8;
        local_1e4 = param_4;
        do {
          Vertex::Vertex((Vertex *)pCVar2);
          pCVar2 = pCVar2 + 0x28;
        } while (pCVar2 != (Color *)&local_128);
        dVar4 = (double)(float)(dVar6 + dVar4);
        dVar3 = (double)(float)(dVar5 + dVar3);
        Vertex::set((float)dVar6,(float)dVar5,(float)dVar7,aCStack_1c8);
        Vertex::set((float)dVar4,(float)dVar5,(float)dVar7,aCStack_1a0);
        Vertex::set((float)dVar4,(float)dVar3,(float)dVar7,aCStack_178);
        Vertex::set((float)dVar6,(float)dVar3,(float)dVar7,aCStack_150);
        EffectPipe::picturePaint(param_5,(System *)lVar1,0,(PaintData *)&local_1e4);
        local_1f8 = *(float *)(param_3 + 8);
        local_1f4 = *(float *)(param_3 + 0xc);
        local_1f0 = *(float *)(param_3 + 0x10);
        local_1ec = *(float *)(param_3 + 0x14);
        local_1e8 = *(float *)(param_3 + 0x18);
        dVar3 = (double)(**(code **)(**(int **)(this_00 + 0xc) + 0x50))
                                  (*(int **)(this_00 + 0xc),lVar1);
        dVar4 = (double)(**(code **)(**(int **)(this_00 + 8) + 0x50))(*(int **)(this_00 + 8),lVar1);
        calculateCursorRectangleFromNodeRect(this_00,aRStack_200,(float)dVar4,(float)dVar3);
        if (this_00[0x18] == (BfGaugeNode)0x0) {
          local_1f8 = *(float *)(param_3 + 8) + 2.0;
          local_1f4 = (local_1f4 + *(float *)(param_3 + 0x14)) - 2.0;
          local_1f0 = *(float *)(param_3 + 0x10) - 4.0;
          dVar3 = (double)(**(code **)(**(int **)(this_00 + 0xc) + 0x50))
                                    (*(int **)(this_00 + 0xc),lVar1);
          dVar4 = (double)(**(code **)(**(int **)(this_00 + 8) + 0x50))
                                    (*(int **)(this_00 + 8),lVar1);
          dVar3 = (double)gaugeSize(this_00,(Coordinate2 *)(param_3 + 0x10),(float)dVar4,
                                    (float)dVar3);
          local_1ec = (float)-dVar3;
        }
        else {
          local_1f8 = local_1f8 + 2.0;
          local_1f4 = local_1f4 + 2.0;
          dVar3 = (double)(**(code **)(**(int **)(this_00 + 0xc) + 0x50))
                                    (*(int **)(this_00 + 0xc),lVar1);
          dVar4 = (double)(**(code **)(**(int **)(this_00 + 8) + 0x50))
                                    (*(int **)(this_00 + 8),lVar1);
          dVar3 = (double)gaugeSize(this_00,(Coordinate2 *)(param_3 + 0x10),(float)dVar4,
                                    (float)dVar3);
          local_1f0 = (float)dVar3;
          local_1ec = *(float *)(param_3 + 0x14) - 4.0;
        }
        local_124 = 1;
        local_120 = 7;
        local_11c = 8;
        local_118 = 0xffffffff;
        local_114 = 0xffffffff;
        local_110 = 0;
        pCVar2 = aCStack_10c;
        local_128 = param_4;
        do {
          Vertex::Vertex((Vertex *)pCVar2);
          pCVar2 = pCVar2 + 0x28;
        } while (pCVar2 != (Color *)aVStack_6c);
        dVar3 = (double)local_1f8;
        dVar5 = (double)local_1f4;
        dVar7 = (double)local_1e8;
        dVar4 = (double)(float)(dVar3 + (double)local_1f0);
        dVar6 = (double)(float)(dVar5 + (double)local_1ec);
        Vertex::set(local_1f8,local_1f4,local_1e8,aCStack_10c);
        Vertex::set((float)dVar4,(float)dVar5,(float)dVar7,aCStack_e4);
        Vertex::set((float)dVar4,(float)dVar6,(float)dVar7,aCStack_bc);
        Vertex::set((float)dVar3,(float)dVar6,(float)dVar7,aCStack_94);
        EffectPipe::picturePaint(param_5,(System *)lVar1,0,(PaintData *)&local_128);
      }
    }
  }
  FUN_007a4514();
  return;
}


