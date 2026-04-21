/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::update
 * Entry: 0055475c
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::update(float) */

void dice::bf::MenuMapNode::update(float param_1)

{
  float fVar1;
  MenuMapNode *this;
  int iVar2;
  float *pfVar3;
  double extraout_f1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  this = (MenuMapNode *)FUN_007a44c4((double)param_1);
  dVar10 = -extraout_f1;
  dVar6 = extraout_f1;
  dVar4 = (double)_exp((double)(float)(dVar10 * 9.0));
  *(float *)(this + 0x40) =
       ((float)((double)CONCAT44(0x43300000,(byte)this[0x3c] ^ 0x80000000) - 4503601774854144.0) -
       *(float *)(this + 0x40)) * (1.0 - (float)dVar4) + *(float *)(this + 0x40);
  dVar7 = (double)(*(float *)(this + 0x68) / 6.2831855);
  dVar5 = (double)_floor((double)(float)(dVar7 + 0.5));
  dVar5 = (double)((float)(dVar7 - (double)(float)dVar5) * 2.0 * 3.1415927);
  if (this[0x58] == (MenuMapNode)0x0) {
    dVar7 = (double)(1.0 - *(float *)(this + 0x40));
    if (dVar5 <= 0.0) {
      dVar8 = dVar5 + 6.2831854820251465;
    }
    else {
      dVar8 = dVar5 - 6.2831854820251465;
    }
    dVar9 = (double)(float)dVar8;
    dVar8 = (double)(((float)(dVar5 * dVar7) - *(float *)(this + 100)) / 6.2831855);
    dVar5 = (double)_floor((double)(float)(dVar8 + 0.5));
    dVar9 = (double)(((float)(dVar7 * dVar9) - *(float *)(this + 100)) / 6.2831855);
    dVar5 = (double)((float)(dVar8 - (double)(float)dVar5) * 2.0 * 3.1415927);
    dVar7 = (double)_floor((double)(float)(dVar9 + 0.5));
    dVar7 = (double)((float)(dVar9 - (double)(float)dVar7) * 2.0 * 3.1415927);
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x18))
                      (ref2::world::playerManager,*(undefined4 *)(this + 0x38));
    if (((iVar2 != 0) && (*(char *)(iVar2 + 0x89) == '\0')) && (*(float *)(this + 0x40) < 0.8)) {
      dVar7 = 0.0;
      dVar5 = dVar7;
    }
  }
  else {
    dVar7 = (double)(*(float *)(this + 100) / 6.2831855);
    dVar5 = (double)_floor((double)(float)(dVar7 + 0.5));
    dVar8 = (double)(*(float *)(this + 100) / 6.2831855);
    dVar5 = (double)((float)(dVar7 - (double)(float)dVar5) * 2.0 * 3.1415927);
    dVar7 = (double)_floor((double)(float)(dVar8 + 0.5));
    dVar7 = (double)((float)(dVar8 - (double)(float)dVar7) * 2.0 * 3.1415927);
  }
  dVar8 = (double)_fabs(dVar7);
  dVar9 = (double)(float)dVar8;
  dVar8 = (double)_fabs(dVar5);
  if (dVar9 <= (double)(float)dVar8) {
    *(float *)(this + 100) = (float)((double)*(float *)(this + 100) + dVar7);
  }
  else {
    *(float *)(this + 100) = (float)((double)*(float *)(this + 100) + dVar5);
  }
  *(float *)(this + 0xfc) = (float)((double)*(float *)(this + 0xfc) + dVar6);
  fVar1 = *(float *)(this + 0x100);
  *(float *)(this + 0x100) = (float)((double)fVar1 + dVar6);
  if ((float)((double)fVar1 + dVar6) <= *(float *)(this + 0xf4)) {
    this[0x128] = (MenuMapNode)0x1;
  }
  else {
    this[0x128] = (MenuMapNode)0x0;
    if (*(float *)(this + 0xf8) < *(float *)(this + 0x100)) {
      decreaseFlashTimeFlash(this);
      *(float *)(this + 0x100) = 0.0;
    }
  }
  dVar5 = (double)*(float *)(this + 0x48);
  dVar6 = (double)_fabs((double)(float)((double)*(float *)(this + 0x44) - dVar5));
  if (0.01 <= (float)dVar6) {
    dVar6 = (double)_exp((double)(float)(dVar10 * 6.0));
    *(float *)(this + 0x44) =
         (*(float *)(this + 0x48) - *(float *)(this + 0x44)) * (1.0 - (float)dVar6) +
         *(float *)(this + 0x44);
  }
  else {
    *(float *)(this + 0x44) = (float)dVar5;
  }
  dVar5 = (double)*(float *)(this + 0x50);
  dVar7 = (double)*(float *)(this + 0x4c);
  dVar6 = (double)_fabs((double)(float)(dVar7 - dVar5));
  if (0.01 <= (float)dVar6) {
    *(float *)(this + 0x4c) =
         (float)(dVar5 - dVar7) * (1.0 - (float)dVar4) + *(float *)(this + 0x4c);
  }
  else {
    *(float *)(this + 0x4c) = (float)dVar5;
  }
  dVar6 = (double)(*(float *)(this + 0x40) * -120.0 + (1.0 - *(float *)(this + 0x40)) * 220.0 +
                  400.0);
  pfVar3 = (float *)meme::TransformNode::position((TransformNode *)this);
  *pfVar3 = (float)dVar6;
  dVar6 = (double)(*(float *)(this + 0x40) * -270.0 + (1.0 - *(float *)(this + 0x40)) * -270.0 +
                  300.0);
  iVar2 = meme::TransformNode::position((TransformNode *)this);
  *(float *)(iVar2 + 4) = (float)dVar6;
  dVar6 = (double)(*(float *)(this + 0x40) * 512.0 + (1.0 - *(float *)(this + 0x40)) * 175.0);
  pfVar3 = (float *)meme::TransformNode::size((TransformNode *)this);
  *pfVar3 = (float)dVar6;
  dVar6 = (double)(*(float *)(this + 0x40) * 512.0 + (1.0 - *(float *)(this + 0x40)) * 175.0);
  iVar2 = meme::TransformNode::size((TransformNode *)this);
  *(float *)(iVar2 + 4) = (float)dVar6;
  FUN_007a4510();
  return;
}


