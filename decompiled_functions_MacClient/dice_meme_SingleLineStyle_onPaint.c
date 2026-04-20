/*
 * Program: Battlefield 1942
 * Function: dice::meme::SingleLineStyle::onPaint
 * Entry: 00525468
 * Naming: semantic
 */


/* dice::meme::SingleLineStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::SingleLineStyle::onPaint
          (SingleLineStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  int iVar2;
  char cVar3;
  longlong lVar1;
  longlong lVar4;
  System *pSVar5;
  longlong lVar6;
  longlong lVar7;
  Debug *pDVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  Rectangle *local_1c4;
  undefined1 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 local_1ac;
  Debug aDStack_1a8 [12];
  float local_19c;
  float local_198;
  float local_194;
  float local_174;
  float local_170;
  float local_16c;
  float local_14c;
  float local_148;
  float local_144;
  float local_124;
  float local_120;
  float local_11c;
  Debug aDStack_108 [32];
  ostream aoStack_e8 [232];
  
  lVar7 = (longlong)param_3;
  lVar6 = (longlong)(int)param_2;
  lVar4 = (longlong)(int)param_1;
  iVar2 = FUN_007a44c0(this,lVar4,lVar6,lVar7);
  std::string::string(asStack_1f0,"");
  std::string::string(asStack_1e4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_108,4,asStack_1f0,0,asStack_1e4);
  std::operator<<(aoStack_e8,"TL: Who/Where/Why uses this??");
  ref2::Debug::~Debug(aDStack_108);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  dVar10 = (double)*(float *)(param_4 + 8);
  pSVar5 = (System *)lVar4;
  dVar12 = (double)(float)(dVar10 + (double)*(float *)(param_4 + 0x10));
  dVar15 = (double)*(float *)(param_4 + 0xc);
  dVar13 = (double)(float)(dVar15 + (double)*(float *)(param_4 + 0x14));
  dVar11 = (double)(**(code **)(*(int *)pSVar5 + 0x80))(lVar4,*(undefined4 *)(iVar2 + 4));
  dVar14 = (double)*(float *)(param_4 + 0x18);
  dVar16 = 1.0;
  dVar15 = (double)(float)(dVar15 + dVar11);
  lVar9 = 0;
  while (lVar1 = (**(code **)(*(int *)lVar6 + 0x68))(lVar6,lVar4,lVar7,lVar9), lVar1 != 0) {
    if ((int)lVar1 == 10) {
      lVar1 = 0x20;
    }
    if ((int)lVar1 != 0xd) {
      (**(code **)(*(int *)pSVar5 + 0x78))(lVar4,lVar1,*(undefined4 *)(iVar2 + 4),&local_1d8);
      local_19c = (float)(dVar10 + (double)local_1d8);
      dVar10 = (double)local_19c;
      local_198 = (float)(dVar15 - (double)local_1c8);
      local_1c0 = 1;
      local_1bc = 7;
      local_1b8 = 8;
      local_1b4 = 0xffffffff;
      local_1b0 = 0xffffffff;
      local_1ac = 0;
      pDVar8 = aDStack_1a8;
      do {
        *(float *)(pDVar8 + 0x18) = (float)dVar16;
        *(float *)(pDVar8 + 0x1c) = (float)dVar16;
        *(float *)(pDVar8 + 0x20) = (float)dVar16;
        *(float *)(pDVar8 + 0x24) = (float)dVar16;
        pDVar8 = pDVar8 + 0x28;
      } while (pDVar8 != aDStack_108);
      local_174 = (float)(dVar10 + (double)local_1d4);
      local_148 = local_198 + local_1cc;
      local_194 = (float)dVar14;
      local_16c = (float)dVar14;
      local_144 = (float)dVar14;
      local_11c = (float)dVar14;
      local_1c4 = param_5;
      local_170 = local_198;
      local_14c = local_174;
      local_124 = local_19c;
      local_120 = local_148;
      cVar3 = EffectPipe::charPaint
                        (param_6,pSVar5,(int)lVar1,*(int *)(iVar2 + 4),(int)lVar9,
                         (PaintData *)&local_1c4);
      if (cVar3 == '\0') break;
      dVar10 = (double)(float)(dVar10 + (double)(local_1d4 + local_1d0));
      if (dVar12 <= dVar10) {
        dVar15 = (double)(float)(dVar15 + dVar11);
        dVar10 = (double)*(float *)(param_4 + 8);
        if (dVar13 <= dVar15) break;
      }
    }
    lVar9 = lVar9 + 1;
  }
  FUN_007a450c();
  return;
}


