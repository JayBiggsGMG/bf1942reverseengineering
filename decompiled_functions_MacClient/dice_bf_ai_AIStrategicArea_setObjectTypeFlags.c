/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::setObjectTypeFlags
 * Entry: 0061b634
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::setObjectTypeFlags(int) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::setObjectTypeFlags(AIStrategicArea *this,int param_1)

{
  char cVar2;
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(int *)(this + 0x144) = param_1;
  cVar2 = (**(code **)(*(int *)this + 0x40))(this,0x10);
  if (cVar2 != '\0') {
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


