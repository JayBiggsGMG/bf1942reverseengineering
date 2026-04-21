/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObject::enter
 * Entry: 0015ddb8
 * Naming: semantic
 */


/* dice::ref2::world::SeatObject::enter(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::SeatObject::enter(SeatObject *this,IPlayer *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  lVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  *(int *)(this + 0x114) = (int)lVar2;
  if (lVar2 != 0) {
    (**(code **)(*(int *)this + 0x78))(this);
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      DAT_00975218 = 0;
      DAT_00975220 = 0x3f800000;
      DAT_00975208 = 0;
      DAT_00975210 = 0x3f80000000000000;
      DAT_009751f8 = 0x3f800000;
      DAT_00975200 = 0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    local_50 = BaseMatrix4<float>::getIdentity()::identity;
    local_48 = DAT_009751f0;
    local_40 = DAT_009751f8;
    local_38 = DAT_00975200;
    local_30 = DAT_00975208;
    local_28 = DAT_00975210;
    local_20 = DAT_00975218;
    local_18 = DAT_00975220;
    (**(code **)(**(int **)(this + 0x114) + 0x70))(*(int **)(this + 0x114),&local_50);
    iVar1 = *(int *)(this + 0x4c);
    if ((*(uint *)(iVar1 + 0x198) & 0x17) == 0) {
      __ZN4dice4ref25world9BFSoldier10setUseSeatENS1_19ISeatObjectTemplate9SeatFlagsERKSsS7_
                (*(undefined4 *)(this + 0x114),0,iVar1 + 0x1a8,iVar1 + 0x19c);
    }
    else {
      __ZN4dice4ref25world9BFSoldier10setUseSeatENS1_19ISeatObjectTemplate9SeatFlagsERKSsS7_
                (*(undefined4 *)(this + 0x114),*(uint *)(iVar1 + 0x198),iVar1 + 0x1a8,iVar1 + 0x19c)
      ;
    }
  }
  return;
}


