/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::updateStrategicObjects
 * Entry: 00623b30
 * Naming: semantic
 */


/* dice::bf::ai::SAI::updateStrategicObjects() */

undefined8 __thiscall dice::bf::ai::SAI::updateStrategicObjects(SAI *this)

{
  int iVar1;
  AIStrategicObject *this_00;
  SAI SVar2;
  AIStrategicObjectManager *this_01;
  int *piVar4;
  EnemyStatistics *pEVar5;
  undefined8 uVar3;
  undefined4 *puVar6;
  char local_20 [32];
  
  this_01 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar4 = (int *)AIStrategicObjectManager::getStrategicObjects(this_01);
  if (this[0x248] != (SAI)0x0) {
    this[0x247] = (SAI)0x0;
    this[0x248] = (SAI)0x0;
    *(int *)(this + 0x24c) = *piVar4;
    EnemyStatistics::clear((EnemyStatistics *)(this + 0x124));
    EnemyStatistics::clear((EnemyStatistics *)(this + 0x15c));
  }
  (**(code **)(*(int *)**(undefined4 **)(this + 0x24c) + 0x1c))
            ((int *)**(undefined4 **)(this + 0x24c),*(undefined4 *)(this + 0x1fc),
             *(undefined4 *)(this + 4),this,local_20);
  SVar2 = (SAI)0x0;
  if ((this[0x247] != (SAI)0x0) || (local_20[0] != '\0')) {
    SVar2 = (SAI)0x1;
  }
  this[0x247] = SVar2;
  iVar1 = *(int *)(this + 0x1fc);
  this_00 = (AIStrategicObject *)**(undefined4 **)(this + 0x24c);
  if (*(int *)(this_00 + iVar1 * 4 + 0x70) == 0) {
    pEVar5 = (EnemyStatistics *)AIStrategicObject::getBattleStatistics(this_00,iVar1);
    EnemyStatistics::add((EnemyStatistics *)(this + 0x124),pEVar5);
  }
  else {
    pEVar5 = (EnemyStatistics *)AIStrategicObject::getBattleStatistics(this_00,iVar1);
    EnemyStatistics::add((EnemyStatistics *)(this + 0x15c),pEVar5);
  }
  iVar1 = *(int *)(this + 0x24c);
  *(undefined4 **)(this + 0x24c) = (undefined4 *)(iVar1 + 4);
  puVar6 = (undefined4 *)*piVar4;
  if ((undefined4 *)(iVar1 + 4) == puVar6 + piVar4[1]) {
    if (this[0x247] != (SAI)0x0) {
      for (; puVar6 != (undefined4 *)(*piVar4 + piVar4[1] * 4); puVar6 = puVar6 + 1) {
        (**(code **)(*(int *)*puVar6 + 0x6c))((int *)*puVar6,*(undefined4 *)(this + 0x1fc));
        AIStrategicObject::releaseAssignedResources
                  ((AIStrategicObject *)*puVar6,*(int *)(this + 0x1fc));
      }
    }
    this[0x248] = (SAI)0x1;
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


