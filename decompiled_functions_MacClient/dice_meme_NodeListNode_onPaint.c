/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::onPaint
 * Entry: 00343de0
 * Naming: semantic
 */


/* dice::meme::NodeListNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::NodeListNode::onPaint
          (NodeListNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  double dVar1;
  int iVar3;
  undefined8 uVar2;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 auStack_60 [8];
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  
  lVar9 = (longlong)(int)param_5;
  lVar8 = (longlong)(int)param_4;
  lVar7 = (longlong)(int)param_3;
  lVar6 = (longlong)(int)param_1;
  iVar3 = FUN_007a44cc(this,lVar6,param_2,lVar7,lVar8,lVar9);
  local_4c = *(undefined4 *)(iVar3 + 0x1c);
  iVar5 = (int)lVar7;
  local_50 = *(undefined4 *)(iVar5 + 0x10);
  local_54 = *(float *)(iVar5 + 0xc);
  local_58 = *(float *)(iVar5 + 8);
  local_48 = 0.0;
  uVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0xc))(iVar3 + 8);
  dVar10 = 1.0;
  dVar11 = -4.0;
  dVar12 = 0.0;
  dVar13 = 3.0;
  while ((int)uVar2 != 0) {
    piVar4 = (int *)(**(code **)(*(int *)(iVar3 + 8) + 0x28))(iVar3 + 8,uVar2);
    iVar5 = (**(code **)(*(int *)(iVar3 + 8) + 0x5c))(iVar3 + 8);
    if ((int)uVar2 == iVar5) {
      local_70 = (float)dVar11;
      dVar1 = dVar13;
      if (dVar10 < dVar12) {
        dVar1 = dVar11;
      }
      local_6c = (float)dVar1;
      (**(code **)(*piVar4 + 0x58))(piVar4,lVar6,&local_70,auStack_60,lVar8,lVar9);
    }
    else {
      local_68 = (float)dVar10;
      local_64 = (float)dVar10;
      (**(code **)(*piVar4 + 0x58))(piVar4,lVar6,&local_68,auStack_60,lVar8,lVar9);
    }
    uVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x14))(iVar3 + 8,uVar2);
    local_58 = (float)((double)local_58 + dVar12);
    local_54 = local_54 + *(float *)(iVar3 + 0x1c);
  }
  FUN_007a4518();
  return;
}


