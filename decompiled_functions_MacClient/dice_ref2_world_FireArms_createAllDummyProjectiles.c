/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::createAllDummyProjectiles
 * Entry: 000ea3cc
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::createAllDummyProjectiles() */

void __thiscall dice::ref2::world::FireArms::createAllDummyProjectiles(FireArms *this)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  uint local_150;
  uint local_14c;
  int *local_148;
  int *local_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar2 = (longlong)(int)this;
  iVar1 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x1c8) == 0) {
    if (*(int *)(iVar1 + 0x28c) == 0) {
      local_144 = (int *)(**(code **)(**(int **)(this + 0x1a8) + 0x2c))();
      if (local_144 != (int *)0x0) {
        local_14c = (uint)local_14c._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar2 + 0x1c4,&local_144,local_14c);
        if (local_144 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*local_144 + 8))(local_144,&DAT_0000c378);
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*(int *)this + 0x78))(lVar2,piVar3);
          if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
            local_d0 = 0.0;
            fStack_cc = 0.0;
            DAT_00975218 = 0;
            local_c8 = 0.0;
            fStack_c4 = 1.0;
            DAT_00975220 = 0x3f800000;
            local_e0 = 0.0;
            fStack_dc = 0.0;
            DAT_00975208 = 0;
            local_d8 = 1.0;
            fStack_d4 = 0.0;
            DAT_00975210 = 0x3f80000000000000;
            local_f0 = 0.0;
            fStack_ec = 1.0;
            DAT_009751f8 = 0x3f800000;
            local_e8 = 0.0;
            fStack_e4 = 0.0;
            DAT_00975200 = 0;
            local_100 = 1.0;
            fStack_fc = 0.0;
            BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
            local_f8 = 0.0;
            fStack_f4 = 0.0;
            DAT_009751f0 = 0;
            __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
          }
          local_80 = BaseMatrix4<float>::getIdentity()::identity;
          local_78 = DAT_009751f0;
          local_70 = DAT_009751f8;
          local_68 = DAT_00975200;
          local_60 = DAT_00975208;
          local_58 = DAT_00975210;
          local_50 = DAT_00975218;
          local_48 = DAT_00975220;
          (**(code **)(*piVar3 + 0x70))(piVar3,&local_80);
          (**(code **)(*piVar3 + 0xc))(piVar3);
          (**(code **)(*piVar3 + 0x24))(piVar3,2,0);
        }
      }
    }
    else {
      dVar7 = 0.0;
      dVar8 = 1.0;
      iVar5 = 0;
      for (uVar6 = 0; uVar6 < *(uint *)(iVar1 + 0x28c); uVar6 = uVar6 + 1) {
        local_148 = (int *)(**(code **)(**(int **)(this + 0x1a8) + 0x2c))();
        if (local_148 != (int *)0x0) {
          local_150 = local_150 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (lVar2 + 0x1c4,&local_148,local_150);
          if (local_148 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*local_148 + 8))(local_148,&DAT_0000c378);
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*(int *)this + 0x78))(lVar2,piVar3);
            if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
              local_110 = (float)dVar7;
              fStack_10c = (float)dVar7;
              DAT_00975218 = CONCAT44(local_110,fStack_10c);
              local_108 = (float)dVar7;
              fStack_104 = (float)dVar8;
              DAT_00975220 = CONCAT44(local_108,fStack_104);
              local_120 = (float)dVar7;
              fStack_11c = (float)dVar7;
              DAT_00975208 = CONCAT44(local_120,fStack_11c);
              local_118 = (float)dVar8;
              fStack_114 = (float)dVar7;
              DAT_00975210 = CONCAT44(local_118,fStack_114);
              local_130 = (float)dVar7;
              fStack_12c = (float)dVar8;
              DAT_009751f8 = CONCAT44(local_130,fStack_12c);
              local_128 = (float)dVar7;
              fStack_124 = (float)dVar7;
              DAT_00975200 = CONCAT44(local_128,fStack_124);
              local_140 = (float)dVar8;
              fStack_13c = (float)dVar7;
              BaseMatrix4<float>::getIdentity()::identity = CONCAT44(local_140,fStack_13c);
              local_138 = (float)dVar7;
              fStack_134 = (float)dVar7;
              DAT_009751f0 = CONCAT44(local_138,fStack_134);
              __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
            }
            local_c0 = BaseMatrix4<float>::getIdentity()::identity;
            local_b8 = DAT_009751f0;
            local_b0 = DAT_009751f8;
            local_a8 = DAT_00975200;
            local_a0 = DAT_00975208;
            local_98 = DAT_00975210;
            iVar4 = *(int *)(iVar1 + 0x288) + iVar5;
            _local_90 = CONCAT44(*(undefined4 *)(iVar5 + *(int *)(iVar1 + 0x288)),
                                 *(undefined4 *)(iVar4 + 4));
            _local_88 = CONCAT44(*(undefined4 *)(iVar4 + 8),(int)DAT_00975220);
            (**(code **)(*piVar3 + 0x70))(piVar3,&local_c0);
            (**(code **)(*piVar3 + 0xc))(piVar3);
            (**(code **)(*piVar3 + 0x24))(piVar3,2,0);
          }
        }
        iVar5 = iVar5 + 0xc;
      }
    }
  }
  return;
}


