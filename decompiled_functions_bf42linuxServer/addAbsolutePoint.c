// Original: addAbsolutePoint
// Cleaned: addAbsolutePoint
// Address: 0x08271550


/* dice::ref2::world::AreaObject::addAbsolutePoint() */

void __thiscall dice::ref2::world::AreaObject::addAbsolutePoint(AreaObject *this)

{
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  string *this_00;
  allocator *paVar4;
  allocator *paVar5;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar1 = (int *)(**(code **)(*objectManager + 0x70))(objectManager);
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1);
  local_2c = *pfVar2;
  local_28 = pfVar2[1];
  local_24 = pfVar2[2];
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x38))(this);
  this_00 = (string *)&local_4c;
  local_74 = local_2c - *pfVar2;
  local_48 = local_28 - pfVar2[1];
  local_70 = local_24 - pfVar2[2];
  local_4c = local_74;
  local_44 = local_70;
  local_3c = local_74;
  local_38 = local_48;
  local_34 = local_70;
  AreaObjectTemplate::addLinePoint((Vec2 *)&local_74);
  paVar4 = (allocator *)&local_5c;
  std::string::string(this_00,"DirectionArrow",paVar4);
  piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,this_00);
  LOCK();
  piVar1 = (int *)((int)local_4c + -4);
  paVar5 = (allocator *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)paVar5 < 1) {
    this_00 = (string *)&local_6c;
    std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
    paVar4 = paVar5;
  }
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3,this_00,paVar4);
    (**(code **)(*piVar1 + 0x14))(piVar1);
    pfVar2 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    local_48 = 0.0;
    local_4c = local_3c;
    local_44 = local_34;
    local_6c = local_3c + *pfVar2;
    local_64 = local_34 + pfVar2[2];
    local_68 = pfVar2[1] + 0.0;
    local_5c = local_6c;
    local_58 = local_68;
    local_54 = local_64;
    (**(code **)(*piVar1 + 0x3c))(piVar1,&local_6c);
  }
  return;
}

