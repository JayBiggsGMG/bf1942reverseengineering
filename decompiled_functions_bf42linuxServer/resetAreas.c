// Original: resetAreas
// Cleaned: resetAreas
// Address: 0x0864DA30


/* dice::bf::ai::AIStrategicObjectManager::resetAreas() */

undefined4 __thiscall
dice::bf::ai::AIStrategicObjectManager::resetAreas(AIStrategicObjectManager *this)

{
  int local_1c [4];
  
  this[0x1c] = (AIStrategicObjectManager)0x0;
  local_1c[0] = *(int *)(*(int *)(this + 0x20) + 8);
  if (local_1c[0] != *(int *)(this + 0x20)) {
    do {
      AIStrategicObject::resetStatus(*(AIStrategicObject **)(local_1c[0] + 0x14));
      AIStrategicObject::unregisterAllAvailableAttackers
                (*(AIStrategicObject **)(local_1c[0] + 0x14),1);
      AIStrategicObject::unregisterAllAvailableAttackers
                (*(AIStrategicObject **)(local_1c[0] + 0x14),2);
      AIStrategicObject::unregisterAllAvailableDefenders
                (*(AIStrategicObject **)(local_1c[0] + 0x14),1);
      AIStrategicObject::unregisterAllAvailableDefenders
                (*(AIStrategicObject **)(local_1c[0] + 0x14),2);
      AIStrategicObject::releaseAssignedResources(*(AIStrategicObject **)(local_1c[0] + 0x14),1);
      AIStrategicObject::releaseAssignedResources(*(AIStrategicObject **)(local_1c[0] + 0x14),2);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
    } while (local_1c[0] != *(int *)(this + 0x20));
  }
  return 1;
}

