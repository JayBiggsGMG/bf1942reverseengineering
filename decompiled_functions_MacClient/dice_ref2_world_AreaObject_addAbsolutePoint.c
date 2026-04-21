/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObject::addAbsolutePoint
 * Entry: 000cabac
 * Naming: semantic
 */


/* dice::ref2::world::AreaObject::addAbsolutePoint() */

void __thiscall dice::ref2::world::AreaObject::addAbsolutePoint(AreaObject *this)

{
  int *piVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  string asStack_60 [12];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  piVar1 = (int *)(**(code **)(*objectManager + 0x70))();
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))();
  dVar5 = (double)pfVar2[2];
  dVar4 = (double)pfVar2[1];
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x30))(this);
  local_80 = (float)(dVar3 - (double)*pfVar2);
  local_7c = (float)(dVar5 - (double)pfVar2[2]);
  local_74 = (float)(dVar4 - (double)pfVar2[1]);
  dVar3 = (double)local_7c;
  local_78 = local_80;
  local_70 = local_7c;
  local_6c = local_80;
  local_68 = local_74;
  local_64 = local_7c;
  AreaObjectTemplate::addLinePoint(*(AreaObjectTemplate **)(this + 0x10c),(Vec2 *)&local_80);
  std::string::string(asStack_60,"DirectionArrow");
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,asStack_60);
  std::string::~string(asStack_60);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(*piVar1 + 0xc))();
    pfVar2 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    local_4c = (float)((double)pfVar2[2] + dVar3);
    local_54 = *pfVar2 + local_78;
    local_50 = pfVar2[1] + 0.0;
    local_48 = local_54;
    local_44 = local_50;
    local_40 = local_4c;
    (**(code **)(*piVar1 + 0x34))(piVar1,&local_54);
  }
  return;
}


