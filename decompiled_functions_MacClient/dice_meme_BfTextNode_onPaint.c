/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTextNode::onPaint
 * Entry: 0060612c
 * Naming: semantic
 */


/* dice::meme::BfTextNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfTextNode::onPaint
          (BfTextNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int iVar2;
  longlong lVar1;
  int iVar3;
  longlong lVar4;
  System *pSVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  longlong local_70;
  
  lVar4 = (longlong)(int)param_1;
  iVar2 = FUN_007a44c0(this,lVar4,param_2);
  if ((*(Data **)(iVar2 + 0xc) != (Data *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
    pSVar5 = (System *)lVar4;
    lVar1 = Data::stringLength(*(Data **)(iVar2 + 0xc),pSVar5);
    if (lVar1 == 0) {
      *(undefined4 *)(iVar2 + 100) = 0;
    }
    else {
      if ((*(int *)(iVar2 + 100) != (int)lVar1) && (*(char *)(iVar2 + 0x60) == '\0')) {
        ref2::menu::QuadOutputCache::clean((QuadOutputCache *)(iVar2 + 0x18));
        *(undefined1 *)(iVar2 + 0x60) = 1;
      }
      dVar6 = (double)(**(code **)(**(int **)(iVar2 + 0x10) + 0x50))(*(int **)(iVar2 + 0x10),lVar4);
      local_70 = (longlong)(int)dVar6;
      if (*(char *)(iVar2 + 0x60) != '\0') {
        *(int *)(iVar2 + 100) = (int)lVar1;
        ref2::menu::QuadOutputCache::beginCapture((QuadOutputCache *)(iVar2 + 0x18));
        if ((int)dVar6 == 0) {
          *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc) + 1.0;
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,param_5,*(Data **)(iVar2 + 0xc)
                       ,0);
        }
        else {
          dVar6 = (double)*(float *)(param_3 + 8);
          dVar7 = (double)*(float *)(param_3 + 0xc);
          dVar8 = (double)*(float *)(param_3 + 0x18);
          *(float *)(param_3 + 0x18) = -0.33;
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,param_5,*(Data **)(iVar2 + 0xc)
                       ,0);
          dVar10 = (double)(1.0 / *(float *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0x18) +
                                            0x1c));
          *(float *)(param_3 + 0x18) = -0.55;
          local_90 = 0;
          dVar13 = (double)(float)(dVar6 - dVar10);
          local_88 = 0.0;
          local_84 = 1.0;
          local_80 = 0.0;
          local_7c = 1.0;
          local_78 = 1.0;
          local_8c = *(undefined4 *)(iVar2 + 0x14);
          *(float *)(param_3 + 8) = (float)(dVar6 - dVar10);
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          dVar9 = (double)(float)(dVar6 + dVar10);
          *(float *)(param_3 + 8) = (float)(dVar6 + dVar10);
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          dVar12 = (double)(float)(dVar7 - dVar10);
          *(float *)(param_3 + 0xc) = (float)(dVar7 - dVar10);
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          dVar11 = (double)(float)(dVar7 + dVar10);
          *(float *)(param_3 + 0xc) = (float)(dVar7 + dVar10);
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          *(float *)(param_3 + 8) = (float)dVar9;
          *(float *)(param_3 + 0xc) = (float)dVar11;
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          *(float *)(param_3 + 8) = (float)dVar9;
          *(float *)(param_3 + 0xc) = (float)dVar12;
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          *(float *)(param_3 + 8) = (float)dVar13;
          *(float *)(param_3 + 0xc) = (float)dVar11;
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          *(float *)(param_3 + 8) = (float)dVar13;
          *(float *)(param_3 + 0xc) = (float)dVar12;
          Style::paint(pSVar5,*(Style **)(iVar2 + 8),param_3,param_4,(EffectPipe *)&local_90,
                       *(Data **)(iVar2 + 0xc),0);
          *(float *)(param_3 + 8) = (float)dVar6;
          *(float *)(param_3 + 0xc) = (float)dVar7;
          *(float *)(param_3 + 0x18) = (float)dVar8;
        }
        iVar3 = ref2::menu::QuadOutputCache::endCapture((QuadOutputCache *)(iVar2 + 0x18));
        if (iVar3 != -1) {
          *(undefined1 *)(iVar2 + 0x60) = 0;
        }
      }
      ref2::menu::QuadOutputCache::render((QuadOutputCache *)(iVar2 + 0x18));
    }
  }
  FUN_007a450c();
  return;
}


