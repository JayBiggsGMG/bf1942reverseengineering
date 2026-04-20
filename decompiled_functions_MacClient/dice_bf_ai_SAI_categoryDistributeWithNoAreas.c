/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::categoryDistributeWithNoAreas
 * Entry: 00625808
 * Naming: semantic
 */


/* dice::bf::ai::SAI::categoryDistributeWithNoAreas(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

void __thiscall dice::bf::ai::SAI::categoryDistributeWithNoAreas(SAI *this,vector *param_1)

{
  undefined1 *puVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *pAVar2;
  int *piVar3;
  int *piVar4;
  double dVar5;
  undefined1 auStack_80 [4];
  undefined1 *local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined1 *local_70;
  undefined1 auStack_6c [4];
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined1 *local_58;
  undefined1 auStack_54 [4];
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  float local_44;
  int local_40;
  undefined1 auStack_3c [4];
  undefined1 *local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  local_48 = 0xffffffff;
  local_44 = 0.0;
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EEC2Ev(&local_40);
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EEC2Ev(auStack_34);
  piVar3 = *(int **)param_1;
  dVar5 = 1.0;
  piVar4 = piVar3 + *(int *)(param_1 + 4);
  for (; piVar3 != piVar4; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      local_44 = (float)dVar5;
      local_48 = *(undefined4 *)(*piVar3 + 0xec);
      local_7c = auStack_3c;
      __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE6insertENS6_16generic_iteratorILu7__bool80EEERKS4_
                (auStack_80,&local_40,&local_7c,&local_48);
    }
  }
  puVar1 = local_38;
  if (local_40 == 0) {
    local_70 = auStack_30;
    local_74 = local_2c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_78,auStack_34,&local_74,&local_70);
    local_68 = local_38;
    local_64 = auStack_3c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_6c,&local_40,&local_68,&local_64);
  }
  else {
    for (; puVar1 != auStack_3c; puVar1 = *(undefined1 **)(puVar1 + 4)) {
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      pAVar2 = (AIStrategicObject *)
               AIStrategicObjectManager::getStrategicObject(this_00,*(int *)(puVar1 + 8));
      if (pAVar2 != (AIStrategicObject *)0x0) {
        AIStrategicObject::setAttack(pAVar2,0,*(undefined4 *)(this + 0x1fc));
        piVar3 = (int *)AIStrategicObject::getAvailableBots(pAVar2,0,*(undefined4 *)(this + 0x1fc));
        if (0 < *piVar3) {
          (**(code **)(*(int *)pAVar2 + 0x50))(pAVar2,*piVar3,*(undefined4 *)(this + 0x1fc));
        }
        AIStrategicObject::setAttack(pAVar2,1,*(undefined4 *)(this + 0x1fc));
        piVar3 = (int *)AIStrategicObject::getAvailableBots(pAVar2,1,*(undefined4 *)(this + 0x1fc));
        if (0 < *piVar3) {
          (**(code **)(*(int *)pAVar2 + 0x50))(pAVar2,*piVar3,*(undefined4 *)(this + 0x1fc));
        }
      }
    }
    local_58 = auStack_30;
    local_5c = local_2c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_60,auStack_34,&local_5c,&local_58);
    local_50 = local_38;
    local_4c = auStack_3c;
    __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
              (auStack_54,&local_40,&local_50,&local_4c);
  }
  return;
}


