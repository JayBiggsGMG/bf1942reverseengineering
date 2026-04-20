/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::resetAreas
 * Entry: 00620090
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::resetAreas() */

undefined8 __thiscall
dice::bf::ai::AIStrategicObjectManager::resetAreas(AIStrategicObjectManager *this)

{
  AIStrategicObjectManager *local_20 [8];
  
  this[0x1c] = (AIStrategicObjectManager)0x0;
  local_20[0] = *(AIStrategicObjectManager **)(this + 0x28);
  while (local_20[0] != this + 0x24) {
    AIStrategicObject::resetStatus(*(AIStrategicObject **)(local_20[0] + 0x18));
    AIStrategicObject::unregisterAllAvailableAttackers
              (*(AIStrategicObject **)(local_20[0] + 0x18),1);
    AIStrategicObject::unregisterAllAvailableAttackers
              (*(AIStrategicObject **)(local_20[0] + 0x18),2);
    AIStrategicObject::unregisterAllAvailableDefenders
              (*(AIStrategicObject **)(local_20[0] + 0x18),1);
    AIStrategicObject::unregisterAllAvailableDefenders
              (*(AIStrategicObject **)(local_20[0] + 0x18),2);
    AIStrategicObject::releaseAssignedResources(*(AIStrategicObject **)(local_20[0] + 0x18),1);
    AIStrategicObject::releaseAssignedResources(*(AIStrategicObject **)(local_20[0] + 0x18),2);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return 1;
}


