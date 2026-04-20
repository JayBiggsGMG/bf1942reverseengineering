/*
 * Program: Battlefield 1942
 * Function: dice::meme::SinMoveEffect::picturePaint
 * Entry: 00514790
 * Naming: semantic
 */


/* dice::meme::SinMoveEffect::picturePaint(dice::meme::System&, int, dice::meme::PaintData&,
   dice::meme::EffectPipe&) */

void __thiscall
dice::meme::SinMoveEffect::picturePaint
          (SinMoveEffect *this,System *param_1,int param_2,PaintData *param_3,EffectPipe *param_4)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  undefined1 auStack_50 [8];
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar5 = 0;
  if (*(int **)(this + 8) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(this + 8) + 0x50))();
  }
  piVar1 = *(int **)(this + 4);
  dVar4 = 0.0;
  if (piVar1 != (int *)0x0) {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  dVar3 = (double)_sin((double)(*(float *)(param_4 + 0x18) * 1.57075));
  dVar3 = (double)(float)(dVar4 * (double)(1.0 - (float)dVar3));
  dVar4 = (double)_cos(uVar5);
  dVar6 = (double)(float)(dVar3 * -(double)(float)dVar4);
  dVar4 = (double)_sin(uVar5);
  local_44 = (float)(dVar3 * (double)(float)dVar4);
  *(float *)(param_3 + 0x28) = (float)((double)*(float *)(param_3 + 0x28) + dVar6);
  *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x2c) + local_44;
  *(float *)(param_3 + 0x30) = *(float *)(param_3 + 0x30) + 0.0;
  *(float *)(param_3 + 0x50) = (float)((double)*(float *)(param_3 + 0x50) + dVar6);
  *(float *)(param_3 + 0x54) = *(float *)(param_3 + 0x54) + local_44;
  *(float *)(param_3 + 0x58) = *(float *)(param_3 + 0x58) + 0.0;
  *(float *)(param_3 + 0x78) = (float)((double)*(float *)(param_3 + 0x78) + dVar6);
  *(float *)(param_3 + 0x7c) = *(float *)(param_3 + 0x7c) + local_44;
  *(float *)(param_3 + 0x80) = *(float *)(param_3 + 0x80) + 0.0;
  *(float *)(param_3 + 0xa0) = (float)((double)*(float *)(param_3 + 0xa0) + dVar6);
  *(float *)(param_3 + 0xa4) = *(float *)(param_3 + 0xa4) + local_44;
  *(float *)(param_3 + 0xa8) = *(float *)(param_3 + 0xa8) + 0.0;
  iVar2 = *(int *)param_3;
  if (iVar2 == 0) {
    Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
  }
  else {
    local_48 = (float)((double)*(float *)(iVar2 + 8) + dVar6);
    local_44 = *(float *)(iVar2 + 0xc) + local_44;
    local_40 = *(undefined4 *)(iVar2 + 0x10);
    local_3c = *(undefined4 *)(iVar2 + 0x14);
    local_38 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined1 **)param_3 = auStack_50;
    Effect::picturePaint((Effect *)this,param_1,param_2,param_3,param_4);
    *(int *)param_3 = iVar2;
  }
  return;
}


