// Original: getDangerPositionFromSAI
// Cleaned: getDangerPositionFromSAI
// Address: 0x085861C0


/* dice::bf::ai::(anonymous namespace)::getDangerPositionFromSAI(dice::bf::ai::Bot*,
   dice::ref2::Pos2&) */

undefined4 dice::bf::ai::(anonymous_namespace)::getDangerPositionFromSAI(Bot *param_1,Pos2 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  AIStrategicObjectManager *this;
  undefined4 *puVar5;
  int *piVar6;
  
  piVar3 = IAIMain::instance;
  iVar4 = *IAIMain::instance;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar3 = (int *)(**(code **)(iVar4 + 0x30))(piVar3,uVar2);
  iVar4 = *piVar3;
  uVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar4 = (**(code **)(iVar4 + 0x78))(piVar3,uVar2);
  this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar3 = (int *)AIStrategicObjectManager::getStrategicObject(this,iVar4);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(piVar3), iVar4 == 0)) {
    iVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar4 = piVar3[iVar4 + 0x1c];
    if (iVar4 < 3) {
      if (0 < iVar4) {
LAB_08586255:
        iVar4 = *piVar3;
        uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
        puVar5 = (undefined4 *)(**(code **)(iVar4 + 0xc))(piVar3,uVar2);
        uVar2 = *puVar5;
        *(undefined4 *)(param_2 + 4) = puVar5[1];
        *(undefined4 *)param_2 = uVar2;
        return 1;
      }
      if ((iVar4 == 0) && (piVar6 = (int *)piVar3[0x49], piVar6 != (int *)piVar3[0x4a])) {
        do {
          piVar1 = (int *)*piVar6;
          if ((piVar1 != (int *)0x0) && (iVar4 = (**(code **)(*piVar1 + 8))(piVar1), iVar4 == 0)) {
            iVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
            if ((piVar1[iVar4 + 0x1c] < 3) && (0 < piVar1[iVar4 + 0x1c])) goto LAB_08586255;
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != (int *)piVar3[0x4a]);
      }
    }
    else if (iVar4 == 3) {
      return 0;
    }
  }
  return 0;
}

