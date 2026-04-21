/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::addObjectTypeFlag
 * Entry: 0061b6f0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::addObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
    */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::addObjectTypeFlag(AIStrategicArea *this,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(uint *)(this + 0x144) = *(uint *)(this + 0x144) | 1 << (param_2 & 0x3f);
  if (param_2 == 0x10) {
    local_14 = *(undefined4 *)(this + 0x88);
    local_18 = *(undefined4 *)(this + 0x84);
    local_1c = *(undefined4 *)(this + 0x118);
    local_20 = *(undefined4 *)(this + 0x114);
    uVar1 = (**(code **)(*IAIEnvironment::instance + 0xd8))
                      (IAIEnvironment::instance,&local_20,&local_18);
    *(undefined4 *)(this + 0x148) = uVar1;
  }
  return *(undefined4 *)(this + 0x144);
}


