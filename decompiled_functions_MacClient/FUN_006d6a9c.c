/*
 * Program: Battlefield 1942
 * Function: FUN_006d6a9c
 * Entry: 006d6a9c
 * Naming: address-based
 */


undefined8 FUN_006d6a9c(int *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  AIStrategicObjectManager *this;
  undefined8 *puVar5;
  int *piVar6;
  
  piVar3 = dice::bf::ai::IAIMain::instance;
  uVar2 = (**(code **)(*param_1 + 0xd8))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3,uVar2);
  uVar2 = (**(code **)(*param_1 + 0xe0))(param_1);
  iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,uVar2);
  this = (AIStrategicObjectManager *)dice::bf::ai::AIStrategicObjectManager::getInstance();
  piVar3 = (int *)dice::bf::ai::AIStrategicObjectManager::getStrategicObject(this,iVar4);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(), iVar4 == 0)) {
    iVar4 = (**(code **)(*param_1 + 0xd8))(param_1);
    iVar4 = piVar3[iVar4 + 0x1c];
    if ((iVar4 != 3) && (iVar4 < 3)) {
      if (iVar4 == 0) {
        piVar6 = (int *)piVar3[0x4b];
        do {
          if (piVar6 == (int *)(piVar3[0x4b] + piVar3[0x4c] * 4)) {
            return 0;
          }
          piVar1 = (int *)*piVar6;
          if ((piVar1 != (int *)0x0) && (iVar4 = (**(code **)(*piVar1 + 8))(piVar1), iVar4 == 0)) {
            iVar4 = (**(code **)(*param_1 + 0xd8))(param_1);
            iVar4 = piVar1[iVar4 + 0x1c];
            if ((iVar4 != 3) && (((iVar4 < 3 && (iVar4 != 0)) && (-1 < iVar4)))) {
              uVar2 = (**(code **)(*param_1 + 0xd8))(param_1);
              puVar5 = (undefined8 *)(**(code **)(*piVar3 + 0xc))(piVar3,uVar2);
              *param_2 = *puVar5;
              return 1;
            }
          }
          piVar6 = piVar6 + 1;
        } while( true );
      }
      if (-1 < iVar4) {
        uVar2 = (**(code **)(*param_1 + 0xd8))(param_1);
        puVar5 = (undefined8 *)(**(code **)(*piVar3 + 0xc))(piVar3,uVar2);
        *param_2 = *puVar5;
        return 1;
      }
    }
  }
  return 0;
}


