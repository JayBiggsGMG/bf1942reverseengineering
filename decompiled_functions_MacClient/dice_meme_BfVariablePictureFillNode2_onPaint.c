/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode2::onPaint
 * Entry: 005ffa78
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode2::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfVariablePictureFillNode2::onPaint
          (BfVariablePictureFillNode2 *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  Rectangle **ppRVar3;
  undefined1 *puVar4;
  double dVar5;
  double dVar6;
  string local_3e0;
  undefined1 auStack_3df [7];
  undefined1 *local_3d8;
  string local_3d4;
  undefined1 auStack_3d3 [7];
  undefined1 *local_3cc;
  Rectangle aRStack_3c8 [8];
  undefined4 local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  undefined4 local_3b0;
  char acStack_3a8 [256];
  char acStack_2a8 [256];
  Rectangle *local_1a8;
  undefined1 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 local_190;
  Rectangle *apRStack_18c [3];
  float local_180;
  float local_17c;
  undefined4 local_178;
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_108;
  float local_104;
  undefined4 local_100;
  Rectangle *local_ec;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 auStack_d0 [12];
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined1 auStack_30 [48];
  
  if ((((*(int *)(this + 0xc) != 0) && (*(int *)(this + 0x10) != 0)) &&
      (piVar1 = *(int **)(this + 0x20), piVar1 != (int *)0x0)) &&
     (((dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1,param_2), 0.0 < dVar5 &&
       (piVar1 = *(int **)(this + 0x24), piVar1 != (int *)0x0)) &&
      (dVar5 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1), 0.0 < dVar5)))) {
    if (*(int *)(this + 0xc) != 0) {
      std::string::string(&local_3e0,"");
      std::string::reserve(&local_3e0,0x400);
      if (*(Data **)(this + 0xc) != (Data *)0x0) {
        Data::stringCopy(*(Data **)(this + 0xc),param_1,acStack_3a8,0x100);
        std::string::append(&local_3e0,acStack_3a8);
      }
      if (((ulonglong)(byte)local_3e0 << 0x20) >> 0x27 == 0) {
        local_3d8 = auStack_3df;
      }
      uVar2 = (**(code **)(*(int *)param_1 + 0x90))(param_1,local_3d8);
      *(undefined4 *)(this + 0x14) = uVar2;
      std::string::~string(&local_3e0);
    }
    if (*(int *)(this + 0x10) != 0) {
      std::string::string(&local_3d4,"");
      std::string::reserve(&local_3d4,0x400);
      if (*(Data **)(this + 0x10) != (Data *)0x0) {
        Data::stringCopy(*(Data **)(this + 0x10),param_1,acStack_2a8,0x100);
        std::string::append(&local_3d4,acStack_2a8);
      }
      if (((ulonglong)(byte)local_3d4 << 0x20) >> 0x27 == 0) {
        local_3cc = auStack_3d3;
      }
      uVar2 = (**(code **)(*(int *)param_1 + 0x90))(param_1,local_3cc);
      *(undefined4 *)(this + 0x18) = uVar2;
      std::string::~string(&local_3d4);
    }
    local_198 = 0xffffffff;
    local_1a4 = 1;
    local_1a0 = 7;
    ppRVar3 = apRStack_18c;
    local_19c = 8;
    local_194 = 0xffffffff;
    local_190 = 0;
    do {
      ppRVar3[6] = (Rectangle *)1.0;
      ppRVar3[7] = (Rectangle *)1.0;
      ppRVar3[8] = (Rectangle *)1.0;
      ppRVar3[9] = (Rectangle *)1.0;
      ppRVar3 = ppRVar3 + 10;
    } while (ppRVar3 != &local_ec);
    local_180 = *(float *)(param_3 + 8);
    local_17c = *(float *)(param_3 + 0xc);
    local_158 = local_180 + *(float *)(param_3 + 0x10);
    local_178 = *(undefined4 *)(param_3 + 0x18);
    local_12c = local_17c + *(float *)(param_3 + 0x14);
    local_1a8 = param_4;
    local_154 = local_17c;
    local_150 = local_178;
    local_130 = local_158;
    local_128 = local_178;
    local_108 = local_180;
    local_104 = local_12c;
    local_100 = local_178;
    EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0x14),(PaintData *)&local_1a8);
    local_3c0 = *(undefined4 *)(param_3 + 8);
    local_3bc = *(float *)(param_3 + 0xc);
    local_3b8 = *(float *)(param_3 + 0x10);
    local_3b4 = *(float *)(param_3 + 0x14);
    local_3b0 = *(undefined4 *)(param_3 + 0x18);
    dVar5 = (double)(**(code **)(**(int **)(this + 0x20) + 0x50))(*(int **)(this + 0x20),param_1);
    dVar6 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x50))(*(int **)(this + 0x1c),param_1);
    calculateCursorRectangleFromNodeRect(this,param_1,aRStack_3c8,(float)dVar6,(float)dVar5);
    if (this[0x28] == (BfVariablePictureFillNode2)0x0) {
      dVar5 = (double)(**(code **)(**(int **)(this + 0x20) + 0x50))(*(int **)(this + 0x20),param_1);
      dVar6 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x50))(*(int **)(this + 0x1c),param_1);
      dVar5 = (double)gaugeSize((System *)this,(Coordinate2 *)param_1,(float)dVar6,(float)dVar5);
      if (this[0x29] == (BfVariablePictureFillNode2)0x0) {
        dVar6 = (double)(**(code **)(**(int **)(this + 0x24) + 0x50))
                                  (*(int **)(this + 0x24),param_1);
        local_3b4 = (float)dVar5;
        local_3bc = (float)((double)(*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14)) - dVar6
                           );
      }
      else {
        dVar6 = (double)(**(code **)(**(int **)(this + 0x24) + 0x50))
                                  (*(int **)(this + 0x24),param_1);
        local_3b4 = (float)dVar5;
        local_3bc = (float)((double)(float)((double)*(float *)(param_3 + 0xc) + dVar6) - dVar5);
      }
    }
    else {
      dVar5 = (double)(**(code **)(**(int **)(this + 0x20) + 0x50))(*(int **)(this + 0x20),param_1);
      dVar6 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x50))(*(int **)(this + 0x1c),param_1);
      dVar5 = (double)gaugeSize((System *)this,(Coordinate2 *)param_1,(float)dVar6,(float)dVar5);
      local_3b8 = (float)dVar5;
    }
    local_ec = aRStack_3c8;
    local_e8 = 1;
    local_e4 = 7;
    puVar4 = auStack_d0;
    local_dc = 0xffffffff;
    local_e0 = 8;
    local_d8 = 0xffffffff;
    local_d4 = 0;
    do {
      *(float *)(puVar4 + 0x18) = 1.0;
      *(float *)(puVar4 + 0x1c) = 1.0;
      *(float *)(puVar4 + 0x20) = 1.0;
      *(float *)(puVar4 + 0x24) = 1.0;
      puVar4 = puVar4 + 0x28;
    } while (puVar4 != auStack_30);
    local_c4 = *(float *)(param_3 + 8);
    local_c0 = *(float *)(param_3 + 0xc);
    local_9c = local_c4 + *(float *)(param_3 + 0x10);
    local_bc = *(undefined4 *)(param_3 + 0x18);
    local_70 = local_c0 + *(float *)(param_3 + 0x14);
    local_98 = local_c0;
    local_94 = local_bc;
    local_74 = local_9c;
    local_6c = local_bc;
    local_4c = local_c4;
    local_48 = local_70;
    local_44 = local_bc;
    EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0x18),(PaintData *)&local_ec);
  }
  return;
}


