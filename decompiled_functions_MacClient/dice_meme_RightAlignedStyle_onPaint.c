/*
 * Program: Battlefield 1942
 * Function: dice::meme::RightAlignedStyle::onPaint
 * Entry: 00523298
 * Naming: semantic
 */


/* dice::meme::RightAlignedStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::RightAlignedStyle::onPaint
          (RightAlignedStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  int *piVar3;
  longlong lVar1;
  undefined8 uVar2;
  char cVar4;
  longlong lVar5;
  System *pSVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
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
  
  lVar9 = (longlong)param_3;
  lVar8 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)param_1;
  piVar3 = (int *)FUN_007a44cc(this,lVar5,lVar8,lVar9);
  local_150 = *(float *)(param_4 + 8) + *(float *)(param_4 + 0x10);
  local_14c = *(float *)(param_4 + 0xc);
  pSVar6 = (System *)lVar5;
  dVar14 = (double)(local_14c + *(float *)(param_4 + 0x14));
  dVar13 = (double)*(float *)(param_4 + 8);
  dVar11 = (double)(**(code **)(*(int *)pSVar6 + 0x80))(lVar5,piVar3[1]);
  local_14c = (float)((double)local_14c + dVar11);
  lVar1 = Data::stringLength((Data *)lVar8,pSVar6);
  local_11c = *(undefined4 *)(param_4 + 0x18);
  (**(code **)(*piVar3 + 0x54))(piVar3);
  dVar12 = 1.0;
  do {
    do {
      while( true ) {
        while( true ) {
          lVar1 = lVar1 + -1;
          if ((int)lVar1 < 0) goto LAB_00523544;
          uVar2 = (**(code **)(*(int *)(Data *)lVar8 + 0x68))(lVar8,lVar5,lVar9,lVar1);
          iVar10 = (int)uVar2;
          if (iVar10 != 0xd) break;
          local_150 = *(float *)(param_4 + 8) + *(float *)(param_4 + 0x10);
        }
        if (iVar10 != 10) break;
        local_14c = (float)((double)local_14c + dVar11);
        if (dVar14 <= (double)local_14c) goto LAB_00523544;
      }
      (**(code **)(*(int *)pSVar6 + 0x78))(lVar5,uVar2,piVar3[1],&local_148);
      local_124 = local_144;
      local_150 = local_150 - (local_144 + local_140);
      local_120 = local_13c;
      (**(code **)(*piVar3 + 0x5c))(piVar3,auStack_134,&local_148,&local_150,&local_14c);
      local_114 = 1;
      local_110 = 7;
      local_10c = 8;
      local_108 = 0xffffffff;
      local_104 = 0xffffffff;
      local_100 = 0;
      puVar7 = auStack_fc;
      do {
        *(float *)(puVar7 + 0x18) = (float)dVar12;
        *(float *)(puVar7 + 0x1c) = (float)dVar12;
        *(float *)(puVar7 + 0x20) = (float)dVar12;
        *(float *)(puVar7 + 0x24) = (float)dVar12;
        puVar7 = puVar7 + 0x28;
      } while (puVar7 != auStack_5c);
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
      cVar4 = EffectPipe::charPaint
                        (param_6,pSVar6,iVar10,piVar3[1],(int)lVar1,(PaintData *)&local_118);
      if (cVar4 == '\0') goto LAB_00523544;
      local_150 = local_150 - local_148;
    } while (dVar13 <= (double)local_150);
    local_14c = (float)((double)local_14c + dVar11);
    local_150 = *(float *)(param_4 + 8) + *(float *)(param_4 + 0x10);
  } while ((double)local_14c < dVar14);
LAB_00523544:
  FUN_007a4518();
  return;
}


