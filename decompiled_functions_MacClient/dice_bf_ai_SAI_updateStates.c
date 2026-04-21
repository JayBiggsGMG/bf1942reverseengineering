/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::updateStates
 * Entry: 006262a8
 * Naming: semantic
 */


/* dice::bf::ai::SAI::updateStates(float*, float*) */

void __thiscall dice::bf::ai::SAI::updateStates(SAI *this,float *param_1,float *param_2)

{
  uint uVar1;
  AIStrategicObjectManager *this_00;
  int *piVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  float *unaff_r28;
  char unaff_r29;
  int *piVar6;
  double dVar7;
  int aiStack_78 [2];
  int aiStack_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  lVar5 = ((ulonglong)(LZCOUNT(1 - *(int *)(this + 0x1fc)) << 0x20) >> 0x25) + 1;
  uVar1 = (**(code **)(*IAIEnvironment::instance + 0x90))();
  uStack_4c = uVar1 ^ 0x80000000;
  param_1[0x11] = (float)((double)(CONCAT44(local_50,uVar1) ^ 0x80000000) - 4503601774854144.0);
  uVar1 = (**(code **)(*IAIEnvironment::instance + 0x90))(IAIEnvironment::instance,lVar5);
  uStack_44 = uVar1 ^ 0x80000000;
  param_2[0x11] = (float)((double)(CONCAT44(local_48,uVar1) ^ 0x80000000) - 4503601774854144.0);
  uVar1 = (**(code **)(*IAIEnvironment::instance + 0x94))
                    (IAIEnvironment::instance,*(undefined4 *)(this + 0x1fc));
  uStack_4c = uVar1 ^ 0x80000000;
  param_1[0x12] = (float)((double)(CONCAT44(local_50,uVar1) ^ 0x80000000) - 4503601774854144.0);
  uVar1 = (**(code **)(*IAIEnvironment::instance + 0x94))(IAIEnvironment::instance,lVar5);
  uStack_44 = uVar1 ^ 0x80000000;
  param_2[0x12] = (float)((double)(CONCAT44(local_48,uVar1) ^ 0x80000000) - 4503601774854144.0);
  dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
  param_1[0x13] = (float)dVar7;
  dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
  param_2[0x13] = (float)dVar7;
  iVar3 = *(int *)(this + 0x120);
  if (iVar3 == *(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14) {
    param_1[0x14] = 0.0;
  }
  else {
    dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
    param_1[0x14] = (float)(dVar7 - (double)*(float *)(iVar3 + 8));
  }
  local_60 = &local_64;
  param_2[0x14] = 0.0;
  local_54 = &local_58;
  uStack_4c = *(uint *)(this + 0x22c);
  param_1[0x15] = (float)((double)CONCAT44(local_50,uStack_4c) - 4503599627370496.0);
  uStack_44 = *(uint *)(this + 0x220);
  param_1[0x16] = (float)((double)CONCAT44(local_48,uStack_44) - 4503599627370496.0);
  param_1[0x17] = 0.0;
  param_2[0x17] = 0.0;
  param_1[0x18] = 0.0;
  param_2[0x18] = 0.0;
  param_1[0x19] = 0.0;
  param_2[0x19] = 0.0;
  param_1[0x2b] = 0.0;
  param_2[0x2b] = 0.0;
  param_1[0x2a] = 0.0;
  param_2[0x2a] = 0.0;
  param_2[0x2d] = 0.0;
  param_1[0x2d] = 0.0;
  param_1[0x2c] = 0.0;
  param_2[0x2c] = 0.0;
  param_1[0x2e] = 0.0;
  param_2[0x2e] = 0.0;
  local_68 = 0;
  local_64 = 0;
  local_5c = 0;
  local_58 = 0;
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar2 = (int *)AIStrategicObjectManager::getStrategicObjects(this_00);
  dVar7 = 1.0;
  for (piVar6 = (int *)*piVar2; piVar6 != (int *)(*piVar2 + piVar2[1] * 4); piVar6 = piVar6 + 1) {
    iVar3 = (**(code **)(*(int *)*piVar6 + 8))();
    if (iVar3 == 0) {
      iVar3 = *(int *)(*piVar6 + *(int *)(this + 0x1fc) * 4 + 0x70);
      if (iVar3 == 1) {
        param_1[0x19] = (float)((double)param_1[0x19] + dVar7);
        param_2[0x17] = (float)((double)param_2[0x17] + dVar7);
        unaff_r29 = (**(code **)(*(int *)*piVar6 + 0x30))
                              ((int *)*piVar6,0,*(undefined4 *)(this + 0x1fc));
        unaff_r28 = param_2;
        if (unaff_r29 == '\0') {
          param_2[0x2c] = (float)((double)param_2[0x2c] + dVar7);
          param_1[0x2e] = (float)((double)param_1[0x2e] + dVar7);
        }
        else {
          param_2[0x2b] = (float)((double)param_2[0x2b] + dVar7);
          param_1[0x2d] = (float)((double)param_1[0x2d] + dVar7);
        }
      }
      else if (iVar3 < 1) {
        if (-1 < iVar3) {
          param_1[0x17] = (float)((double)param_1[0x17] + dVar7);
          param_2[0x19] = (float)((double)param_2[0x19] + dVar7);
          unaff_r29 = (**(code **)(*(int *)*piVar6 + 0x30))
                                ((int *)*piVar6,1,*(undefined4 *)(this + 0x1fc));
          unaff_r28 = param_1;
          if (unaff_r29 == '\0') {
            param_1[0x2c] = (float)((double)param_1[0x2c] + dVar7);
            param_2[0x2e] = (float)((double)param_2[0x2e] + dVar7);
          }
          else {
            param_1[0x2b] = (float)((double)param_1[0x2b] + dVar7);
            param_2[0x2d] = (float)((double)param_2[0x2d] + dVar7);
          }
        }
      }
      else if (iVar3 < 3) {
        param_1[0x18] = (float)((double)param_1[0x18] + dVar7);
        param_2[0x18] = (float)((double)param_2[0x18] + dVar7);
        cVar4 = (**(code **)(*(int *)*piVar6 + 0x38))
                          ((int *)*piVar6,0,*(undefined4 *)(this + 0x1fc));
        if (cVar4 != '\0') {
          param_1[0x2a] = (float)((double)param_1[0x2a] + dVar7);
        }
        cVar4 = (**(code **)(*(int *)*piVar6 + 0x38))
                          ((int *)*piVar6,1,*(undefined4 *)(this + 0x1fc));
        if (cVar4 != '\0') {
          param_2[0x2a] = (float)((double)param_2[0x2a] + dVar7);
        }
        unaff_r28 = (float *)0x0;
      }
    }
    iVar3 = AIStrategicObject::getNumberOfAssignedUnits
                      ((AIStrategicObject *)*piVar6,*(int *)(this + 0x1fc));
    if (0 < iVar3) {
      cVar4 = AIStrategicObject::isAttack((AIStrategicObject *)*piVar6,*(int *)(this + 0x1fc));
      if (cVar4 == '\0') {
        std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_70);
      }
      else {
        std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_78);
      }
    }
    if (unaff_r28 != (float *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,1);
      if ((cVar4 != '\0') &&
         (unaff_r28[0x1a] = (float)((double)unaff_r28[0x1a] + dVar7), unaff_r29 != '\0')) {
        unaff_r28[0x25] = (float)((double)unaff_r28[0x25] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,3);
      if ((cVar4 != '\0') &&
         (unaff_r28[0x1b] = (float)((double)unaff_r28[0x1b] + dVar7), unaff_r29 != '\0')) {
        unaff_r28[0x26] = (float)((double)unaff_r28[0x26] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,4);
      if ((cVar4 != '\0') &&
         (unaff_r28[0x1c] = (float)((double)unaff_r28[0x1c] + dVar7), unaff_r29 != '\0')) {
        unaff_r28[0x27] = (float)((double)unaff_r28[0x27] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,2);
      if ((cVar4 != '\0') &&
         (unaff_r28[0x1d] = (float)((double)unaff_r28[0x1d] + dVar7), unaff_r29 != '\0')) {
        unaff_r28[0x28] = (float)((double)unaff_r28[0x28] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,5);
      if ((cVar4 != '\0') &&
         (unaff_r28[0x1e] = (float)((double)unaff_r28[0x1e] + dVar7), unaff_r29 != '\0')) {
        unaff_r28[0x29] = (float)((double)unaff_r28[0x29] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0xf);
      if (cVar4 != '\0') {
        unaff_r28[0x1f] = (float)((double)unaff_r28[0x1f] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0xc);
      if (cVar4 != '\0') {
        unaff_r28[0x20] = (float)((double)unaff_r28[0x20] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0xf);
      if (cVar4 != '\0') {
        unaff_r28[0x1f] = (float)((double)unaff_r28[0x1f] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0xc);
      if (cVar4 != '\0') {
        unaff_r28[0x20] = (float)((double)unaff_r28[0x20] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0x11);
      if (cVar4 != '\0') {
        unaff_r28[0x21] = (float)((double)unaff_r28[0x21] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0x12);
      if (cVar4 != '\0') {
        unaff_r28[0x22] = (float)((double)unaff_r28[0x22] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0x13);
      if (cVar4 != '\0') {
        unaff_r28[0x23] = (float)((double)unaff_r28[0x23] + dVar7);
      }
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x40))((int *)*piVar6,0x14);
      if (cVar4 != '\0') {
        unaff_r28[0x24] = (float)((double)unaff_r28[0x24] + dVar7);
      }
    }
  }
  uStack_4c = local_68;
  param_2[0x15] = (float)((double)CONCAT44(local_50,local_68) - 4503599627370496.0);
  uStack_44 = local_5c;
  param_2[0x16] = (float)((double)CONCAT44(local_48,local_5c) - 4503599627370496.0);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)&local_5c);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)&local_68);
  return;
}


