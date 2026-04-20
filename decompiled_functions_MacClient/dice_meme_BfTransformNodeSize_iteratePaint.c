/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::iteratePaint
 * Entry: 00607114
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfTransformNodeSize::iteratePaint
          (BfTransformNodeSize *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int *piVar1;
  double dVar2;
  undefined1 auStack_60 [8];
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  EffectPipe *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_50 = *(undefined4 *)(this + 0x30);
  local_4c = *(undefined4 *)(this + 0x34);
  local_48 = *(undefined4 *)(param_3 + 0x18);
  local_58 = *(float *)(param_3 + 8) + *(float *)(this + 0x28);
  local_54 = *(float *)(param_3 + 0xc) + *(float *)(this + 0x2c);
  (**(code **)(*(int *)this + 0x6c))();
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_5 + 4) == 0) {
      (**(code **)(*piVar1 + 0x58))
                (piVar1,param_1,(longlong)(int)this + 0x38,auStack_60,param_4,param_5);
    }
    else {
      local_40 = 0;
      local_3c = *(undefined4 *)(param_5 + 8);
      local_38 = *(undefined4 *)(param_5 + 0xc);
      local_34 = *(float *)(param_5 + 0x10);
      local_2c = 1.0;
      local_30 = *(float *)(this + 0x3c);
      if (local_30 < 0.0) {
        local_30 = -(local_30 + 1.0);
      }
      local_44 = param_5;
      dVar2 = (double)Mode::paintDirection((System *)(this + 0x38),(Node *)param_1);
      local_34 = (float)dVar2;
      (**(code **)(**(int **)(this + 0x24) + 0x58))
                (*(int **)(this + 0x24),param_1,(longlong)(int)this + 0x38,auStack_60,param_4,
                 &local_44);
    }
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))(piVar1,param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


