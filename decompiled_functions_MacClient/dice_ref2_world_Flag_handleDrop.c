/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::handleDrop
 * Entry: 000effe0
 * Naming: semantic
 */


/* dice::ref2::world::Flag::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Flag::handleDrop(Flag *this,IPlayer *param_1,IPlayerObject *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  double dVar7;
  double dVar8;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar4 = bf::getBFPlayer(param_1);
  Item::handleDrop((Item *)this,param_1,param_2);
  *(undefined1 *)(iVar4 + 0x14c) = 0;
  (**(code **)(*(int *)this + 0x114))(this);
  if (*(char *)(iVar4 + 0x89) == '\x01') {
    (**(code **)(*bf::game + 0x68))(bf::game,iVar4,0,0,0xffffffffffffffff,0xffffffffffffffff);
    reSpawn(this);
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    puVar6 = (undefined8 *)(**(code **)(*piVar5 + 0x38))();
    local_60 = *puVar6;
    local_58 = puVar6[1];
    local_50 = puVar6[2];
    local_48 = puVar6[3];
    local_40 = puVar6[4];
    local_38 = puVar6[5];
    local_30._0_4_ = (float)((ulonglong)puVar6[6] >> 0x20);
    dVar7 = (double)local_30._0_4_;
    local_28._0_4_ = (float)((ulonglong)puVar6[7] >> 0x20);
    dVar8 = (double)local_28._0_4_;
    local_30 = puVar6[6];
    local_28 = puVar6[7];
    dVar7 = (double)(**(code **)(*geom::terrainBase + 0x54))(dVar7,dVar8);
    local_50 = 0;
    local_48 = local_48 & 0xffffffff;
    fVar3 = local_60._4_4_ * 0.0 - local_58._0_4_ * 0.0;
    fVar2 = local_60._0_4_ * 0.0 - local_60._4_4_ * 0.0;
    fVar1 = local_58._0_4_ * 0.0 - local_60._0_4_ * 0.0;
    local_30 = CONCAT44(local_30._0_4_,(float)(dVar7 + 1.5));
    local_40 = CONCAT44(fVar3,fVar1);
    local_38 = CONCAT44(fVar2,local_38._4_4_);
    local_60 = CONCAT44(fVar2 * 0.0 - fVar1 * 0.0,fVar3 * 0.0 - fVar2 * 0.0);
    local_58 = CONCAT44(fVar1 * 0.0 - fVar3 * 0.0,local_58._4_4_);
    (**(code **)(*(int *)this + 0x3c))(this,&local_60);
  }
  return;
}


