/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::onUpdate
 * Entry: 00343f7c
 * Naming: semantic
 */


/* dice::meme::NodeListNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void dice::meme::NodeListNode::onUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  double dVar1;
  int iVar3;
  undefined8 uVar2;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  int in_r6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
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
  
  lVar6 = (longlong)(int)param_2;
  iVar3 = FUN_007a44c8((double)param_4,param_1,lVar6,param_3);
  local_4c = *(undefined4 *)(iVar3 + 0x1c);
  local_50 = *(undefined4 *)(in_r6 + 0x10);
  local_54 = *(float *)(in_r6 + 0xc);
  local_58 = *(float *)(in_r6 + 8);
  local_48 = 0.0;
  uVar7 = extraout_f1;
  uVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0xc))(iVar3 + 8);
  dVar11 = 1.0;
  dVar8 = -4.0;
  dVar9 = 0.0;
  dVar10 = 3.0;
  while ((int)uVar2 != 0) {
    piVar4 = (int *)(**(code **)(*(int *)(iVar3 + 8) + 0x28))(iVar3 + 8,uVar2);
    iVar5 = (**(code **)(*(int *)(iVar3 + 8) + 0x5c))(iVar3 + 8);
    if ((int)uVar2 == iVar5) {
      local_70 = (float)dVar8;
      dVar1 = dVar10;
      if (dVar11 < dVar9) {
        dVar1 = dVar8;
      }
      local_6c = (float)dVar1;
      Mode::setFocus((Mode *)&local_70,lVar6,1);
      (**(code **)(*piVar4 + 0x5c))(uVar7,piVar4,lVar6,&local_70,auStack_60);
    }
    else {
      local_68 = (float)dVar11;
      local_64 = (float)dVar11;
      (**(code **)(*piVar4 + 0x5c))(uVar7,piVar4,lVar6,&local_68,auStack_60);
    }
    uVar2 = (**(code **)(*(int *)(iVar3 + 8) + 0x14))(iVar3 + 8,uVar2);
    local_58 = (float)((double)local_58 + dVar9);
    local_54 = local_54 + *(float *)(iVar3 + 0x1c);
  }
  FUN_007a4514(1);
  return;
}


