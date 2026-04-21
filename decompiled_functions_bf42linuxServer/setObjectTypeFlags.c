// Original: setObjectTypeFlags
// Cleaned: setObjectTypeFlags
// Address: 0x08645AC0


/* dice::bf::ai::AIStrategicArea::setObjectTypeFlags(int) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::setObjectTypeFlags(AIStrategicArea *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  *(int *)(this + 0x134) = param_1;
  cVar1 = (**(code **)(*(int *)this + 0x40))(this,0x10);
  if (cVar1 != '\0') {
    local_14 = *(undefined4 *)(this + 0x84);
    local_10 = *(undefined4 *)(this + 0x88);
    local_1c = *(undefined4 *)(this + 0x10c);
    local_18 = *(undefined4 *)(this + 0x110);
    uVar2 = (**(code **)(*IAIEnvironment::instance + 0xd8))
                      (IAIEnvironment::instance,&local_1c,&local_14,local_1c);
    *(undefined4 *)(this + 0x138) = uVar2;
  }
  return *(undefined4 *)(this + 0x134);
}

