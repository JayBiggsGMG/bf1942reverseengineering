/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveClipEffect::picturePaint
 * Entry: 005129a8
 * Naming: semantic
 */


/* dice::meme::MoveClipEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::MoveClipEffect::picturePaint
          (MoveClipEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auStack_50 [8];
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar1 = *(undefined4 *)param_3;
  local_48 = *(float *)(this + 0xc);
  local_44 = *(float *)(this + 0x10);
  local_40 = *(undefined4 *)(this + 0x14);
  local_3c = *(undefined4 *)(this + 0x18);
  local_38 = *(undefined4 *)(this + 0x1c);
  dVar3 = (double)(*(float *)(this + 0x20) * (1.0 - *(float *)(param_4 + 0x18)));
  dVar2 = (double)_cos((double)*(float *)(this + 0x24));
  dVar4 = (double)(float)dVar2;
  dVar2 = (double)_sin((double)*(float *)(this + 0x24));
  local_48 = local_48 + (float)(dVar3 * -dVar4);
  local_44 = local_44 + (float)(dVar3 * (double)(float)dVar2);
  *(undefined1 **)param_3 = auStack_50;
  EffectPipe::picturePaint(*(EffectPipe **)param_4,param_1,param_2,param_3);
  *(undefined4 *)param_3 = uVar1;
  return;
}


