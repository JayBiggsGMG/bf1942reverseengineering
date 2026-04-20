/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitEffect::charPaint
 * Entry: 00515304
 * Naming: semantic
 */


/* dice::meme::SplitEffect::charPaint(dice::meme::System&, int, int, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::SplitEffect::charPaint
          (SplitEffect *this,System *param_1,int param_2,int param_3,int param_4,PaintData *param_5,
          EffectPipe *param_6)

{
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_6c = *(int *)(this + 4);
  if ((local_6c == 0) || (local_50 = *(int *)(this + 8), local_50 == 0)) {
    if ((local_6c == 0) || (*(int *)(this + 8) != 0)) {
      if ((local_6c == 0) && (local_18 = *(int *)(this + 8), local_18 != 0)) {
        local_4 = *(undefined4 *)(param_6 + 0x18);
        local_14 = *(undefined4 *)(param_6 + 8);
        local_10 = *(undefined4 *)(param_6 + 0xc);
        local_c = *(undefined4 *)(param_6 + 0x10);
        local_8 = *(undefined4 *)(param_6 + 0x14);
        local_1c = *(undefined4 *)param_6;
        EffectPipe::charPaint((EffectPipe *)&local_1c,param_1,param_2,param_3,param_4,param_5);
      }
      else {
        EffectPipe::charPaint(*(EffectPipe **)param_6,param_1,param_2,param_3,param_4,param_5);
      }
    }
    else {
      local_20 = *(undefined4 *)(param_6 + 0x18);
      local_30 = *(undefined4 *)(param_6 + 8);
      local_2c = *(undefined4 *)(param_6 + 0xc);
      local_28 = *(undefined4 *)(param_6 + 0x10);
      local_24 = *(undefined4 *)(param_6 + 0x14);
      local_38 = *(undefined4 *)param_6;
      local_34 = local_6c;
      EffectPipe::charPaint((EffectPipe *)&local_38,param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    local_58 = *(undefined4 *)(param_6 + 0x18);
    local_54 = &local_70;
    local_68 = *(undefined4 *)(param_6 + 8);
    local_64 = *(undefined4 *)(param_6 + 0xc);
    local_60 = *(undefined4 *)(param_6 + 0x10);
    local_5c = *(undefined4 *)(param_6 + 0x14);
    local_70 = *(undefined4 *)param_6;
    local_4c = local_68;
    local_48 = local_64;
    local_44 = local_60;
    local_40 = local_5c;
    local_3c = local_58;
    EffectPipe::charPaint((EffectPipe *)&local_54,param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


