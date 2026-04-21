/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::onButtonPress
 * Entry: 00344290
 * Naming: semantic
 */


/* dice::meme::NodeListNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::NodeListNode::onButtonPress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  int iVar4;
  longlong lVar2;
  Object *pOVar5;
  Node *pNVar6;
  int *piVar7;
  undefined8 uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  
  lVar1 = (longlong)(int)param_1;
  iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x5c))(lVar1 + 8);
  if (param_5 == 6) {
    lVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x18))(lVar1 + 8);
    if (lVar2 != 0) {
      pOVar5 = (Object *)(**(code **)(*(int *)(param_1 + 8) + 0x28))(lVar1 + 8,lVar2);
      pNVar6 = classCast<dice::meme::Node,dice::meme::Object>(pOVar5);
      (**(code **)(*(int *)(param_1 + 8) + 0x60))(lVar1 + 8,lVar2);
      (**(code **)(*(int *)pNVar6 + 0xb8))(pNVar6,param_2,param_3,param_4);
    }
  }
  else if (param_5 < 6) {
    if ((param_5 == 1) && (iVar4 != 0)) {
      uStack_24 = 0x80000001;
      local_28 = 0x43300000;
      local_38 = 0x3f800000;
      local_40 = 1;
      local_3c = 0;
      local_34 = 1.0;
      local_30 = 0.0;
      piVar7 = (int *)(**(code **)(*(int *)(param_1 + 8) + 0x28))(lVar1 + 8);
      uVar3 = (**(code **)(*piVar7 + 0x74))(piVar7,param_2,param_3,param_4,&local_40);
      return uVar3;
    }
  }
  else if ((param_5 == 8) &&
          (lVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x14))(lVar1 + 8), lVar2 != 0)) {
    pOVar5 = (Object *)(**(code **)(*(int *)(param_1 + 8) + 0x28))(lVar1 + 8,lVar2);
    pNVar6 = classCast<dice::meme::Node,dice::meme::Object>(pOVar5);
    (**(code **)(*(int *)(param_1 + 8) + 0x60))(lVar1 + 8,lVar2);
    (**(code **)(*(int *)pNVar6 + 0xb8))(pNVar6,param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x5c))(lVar1 + 8);
    uStack_24 = (**(code **)(*(int *)(param_1 + 8) + 0x34))(lVar1 + 8,uVar3);
    uStack_24 = uStack_24 ^ 0x80000000;
    local_28 = 0x43300000;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x4c))
              ((double)(float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0),
               *(int **)(param_1 + 0x20),param_2);
  }
  return 0;
}


