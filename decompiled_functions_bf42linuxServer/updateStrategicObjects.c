// Original: updateStrategicObjects
// Cleaned: updateStrategicObjects
// Address: 0x08638B50


/* dice::bf::ai::SAI::updateStrategicObjects() */

undefined4 __thiscall dice::bf::ai::SAI::updateStrategicObjects(SAI *this)

{
  int iVar1;
  AIStrategicObject *this_00;
  SAI SVar2;
  AIStrategicObjectManager *this_01;
  undefined4 *puVar3;
  EnemyStatistics *pEVar4;
  EnemyStatistics *this_02;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *local_14;
  char local_d;
  
  this_01 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  puVar3 = (undefined4 *)AIStrategicObjectManager::getStrategicObjects(this_01);
  if (this[0x218] != (SAI)0x0) {
    this[0x217] = (SAI)0x0;
    this[0x218] = (SAI)0x0;
    *(undefined4 *)(this + 0x21c) = *puVar3;
    EnemyStatistics::clear((EnemyStatistics *)(this + 0x104));
    EnemyStatistics::clear((EnemyStatistics *)(this + 0x13c));
  }
  (**(code **)(*(int *)**(undefined4 **)(this + 0x21c) + 0x1c))
            ((int *)**(undefined4 **)(this + 0x21c),*(undefined4 *)(this + 0x1dc),
             *(undefined4 *)(this + 4),this,&local_d);
  SVar2 = (SAI)0x0;
  if ((this[0x217] != (SAI)0x0) || (local_d != '\0')) {
    SVar2 = (SAI)0x1;
  }
  this[0x217] = SVar2;
  iVar1 = *(int *)(this + 0x1dc);
  this_00 = (AIStrategicObject *)**(undefined4 **)(this + 0x21c);
  if (*(int *)(this_00 + iVar1 * 4 + 0x70) == 0) {
    pEVar4 = (EnemyStatistics *)AIStrategicObject::getBattleStatistics(this_00,iVar1);
    this_02 = (EnemyStatistics *)(this + 0x104);
  }
  else {
    pEVar4 = (EnemyStatistics *)AIStrategicObject::getBattleStatistics(this_00,iVar1);
    this_02 = (EnemyStatistics *)(this + 0x13c);
  }
  EnemyStatistics::add(this_02,pEVar4);
  iVar1 = *(int *)(this + 0x21c);
  *(int *)(this + 0x21c) = iVar1 + 4;
  if (iVar1 + 4 == puVar3[1]) {
    if (this[0x217] != (SAI)0x0) {
      uVar5 = extraout_EDX;
      for (local_14 = (undefined4 *)*puVar3; local_14 != (undefined4 *)puVar3[1];
          local_14 = local_14 + 1) {
        (**(code **)(*(int *)*local_14 + 0x6c))
                  ((int *)*local_14,*(undefined4 *)(this + 0x1dc),uVar5,uVar5);
        AIStrategicObject::releaseAssignedResources
                  ((AIStrategicObject *)*local_14,*(int *)(this + 0x1dc));
        uVar5 = extraout_EDX_00;
      }
    }
    this[0x218] = (SAI)0x1;
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

