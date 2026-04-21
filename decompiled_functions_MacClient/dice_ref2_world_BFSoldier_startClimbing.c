/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::startClimbing
 * Entry: 000e136c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::startClimbing() */

void __thiscall dice::ref2::world::BFSoldier::startClimbing(BFSoldier *this)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  string asStack_80 [12];
  world local_74 [8];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  piVar1 = *(int **)(this + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,4);
  }
  *(undefined4 *)(this + 0x3d4) = 0;
  std::string::string(asStack_80,"Ub_ClimbLadder1");
  setAnimationState(this,1,asStack_80,1);
  std::string::~string(asStack_80);
  if ((*(int *)(this + 0x3d8) != 0) && (*(int *)(this + 0x3d4) == 0)) {
    *(float *)(this + 0x3dc) = -4711.0;
    puVar2 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
    local_58 = *puVar2;
    local_50 = puVar2[1];
    local_48 = puVar2[2];
    local_40 = puVar2[3];
    local_38 = puVar2[4];
    local_30 = puVar2[5];
    uVar4 = puVar2[6];
    local_28._0_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    local_28._4_4_ = (undefined4)uVar4;
    local_20._0_4_ = (undefined4)((ulonglong)puVar2[7] >> 0x20);
    local_68 = local_28._0_4_;
    local_64 = local_28._4_4_;
    local_60 = local_20._0_4_;
    local_28 = uVar4;
    local_20 = puVar2[7];
    getLadderClosestPosition
              (local_74,(Vec3 *)&local_68,(float *)(this + 0x3dc),*(IObject **)(this + 0x3d8));
    local_20 = CONCAT44(local_6c,local_20._4_4_);
    iVar3 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
    local_38 = *(undefined8 *)(iVar3 + 0x20);
    local_30 = CONCAT44(*(undefined4 *)(iVar3 + 0x28),local_30._4_4_);
    iVar3 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
    local_48 = *(undefined8 *)(iVar3 + 0x10);
    local_40 = CONCAT44(*(undefined4 *)(iVar3 + 0x18),local_40._4_4_);
    puVar2 = (undefined8 *)(**(code **)(**(int **)(this + 0x3d8) + 0x38))();
    local_58 = *puVar2;
    local_50 = CONCAT44(*(undefined4 *)(puVar2 + 1),local_50._4_4_);
    (**(code **)(*(int *)this + 0x3c))(this,&local_58);
  }
  return;
}


