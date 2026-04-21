/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::onPaint
 * Entry: 00524d6c
 * Naming: semantic
 */


/* dice::meme::Style::onPaint(dice::meme::System&, dice::meme::Data*, int, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::Style::onPaint
          (Style *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  int *piVar2;
  char cVar3;
  longlong lVar1;
  longlong lVar4;
  System *pSVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined1 auStack_134 [8];
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  Rectangle *local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined1 auStack_fc [12];
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined1 auStack_5c [92];
  
  lVar8 = (longlong)param_3;
  lVar7 = (longlong)(int)param_2;
  lVar4 = (longlong)(int)param_1;
  piVar2 = (int *)FUN_007a44cc(this,lVar4,lVar7,lVar8);
  local_150 = *(float *)(param_4 + 8);
  local_14c = *(float *)(param_4 + 0xc);
  pSVar5 = (System *)lVar4;
  dVar13 = (double)(local_150 + *(float *)(param_4 + 0x10));
  dVar14 = (double)(local_14c + *(float *)(param_4 + 0x14));
  dVar11 = (double)(**(code **)(*(int *)pSVar5 + 0x80))(lVar4,piVar2[1]);
  local_14c = (float)((double)local_14c + dVar11);
  lVar10 = 0;
  local_11c = *(undefined4 *)(param_4 + 0x18);
  (**(code **)(*piVar2 + 0x54))(piVar2);
  dVar12 = 1.0;
  while (lVar1 = (**(code **)(*(int *)lVar7 + 0x68))(lVar7,lVar4,lVar8,lVar10), lVar1 != 0) {
    iVar9 = (int)lVar1;
    if (iVar9 == 0xd) {
      local_150 = *(float *)(param_4 + 8);
    }
    else if (iVar9 == 10) {
      local_14c = (float)((double)local_14c + dVar11);
      if (dVar14 <= (double)local_14c) break;
    }
    else {
      (**(code **)(*(int *)pSVar5 + 0x78))(lVar4,lVar1,piVar2[1],&local_148);
      local_150 = local_150 + local_148;
      local_124 = local_144;
      local_120 = local_13c;
      (**(code **)(*piVar2 + 0x5c))(piVar2,auStack_134,&local_148,&local_150,&local_14c);
      local_114 = 1;
      local_110 = 7;
      local_10c = 8;
      local_108 = 0xffffffff;
      local_104 = 0xffffffff;
      local_100 = 0;
      puVar6 = auStack_fc;
      do {
        *(float *)(puVar6 + 0x18) = (float)dVar12;
        *(float *)(puVar6 + 0x1c) = (float)dVar12;
        *(float *)(puVar6 + 0x20) = (float)dVar12;
        *(float *)(puVar6 + 0x24) = (float)dVar12;
        puVar6 = puVar6 + 0x28;
      } while (puVar6 != auStack_5c);
      local_c8 = local_12c + local_124;
      local_9c = local_128 + local_120;
      local_f0 = local_12c;
      local_ec = local_128;
      local_e8 = local_11c;
      local_c4 = local_128;
      local_c0 = local_11c;
      local_98 = local_11c;
      local_78 = local_12c;
      local_70 = local_11c;
      local_118 = param_5;
      local_a0 = local_c8;
      local_74 = local_9c;
      cVar3 = EffectPipe::charPaint
                        (param_6,pSVar5,iVar9,piVar2[1],(int)lVar10,(PaintData *)&local_118);
      if (cVar3 == '\0') break;
      local_150 = local_150 + local_144 + local_140;
      if (dVar13 <= (double)local_150) {
        local_150 = *(float *)(param_4 + 8);
        local_14c = (float)((double)local_14c + dVar11);
        if (dVar14 <= (double)local_14c) break;
      }
    }
    lVar10 = lVar10 + 1;
  }
  FUN_007a4518();
  return;
}


