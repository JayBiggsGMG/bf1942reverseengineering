// Original: addObjectTypeFlag
// Cleaned: addObjectTypeFlag
// Address: 0x08645B40


/* dice::bf::ai::AIStrategicArea::addObjectTypeFlag(dice::bf::ai::AIStrategicObject::StrategicObjectType)
    */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::addObjectTypeFlag(AIStrategicArea *this,int param_2)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  *(uint *)(this + 0x134) = *(uint *)(this + 0x134) | 1 << ((byte)param_2 & 0x1f);
  if (param_2 == 0x10) {
    local_14 = *(undefined4 *)(this + 0x84);
    local_10 = *(undefined4 *)(this + 0x88);
    local_18 = *(undefined4 *)(this + 0x110);
    local_1c = *(undefined4 *)(this + 0x10c);
    uVar1 = (**(code **)(*IAIEnvironment::instance + 0xd8))
                      (IAIEnvironment::instance,&local_1c,&local_14,0x10);
    *(undefined4 *)(this + 0x138) = uVar1;
  }
  return *(undefined4 *)(this + 0x134);
}

