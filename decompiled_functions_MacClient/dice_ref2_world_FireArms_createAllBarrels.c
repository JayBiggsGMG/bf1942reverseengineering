/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::createAllBarrels
 * Entry: 000ea804
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::createAllBarrels() */

void __thiscall dice::ref2::world::FireArms::createAllBarrels(FireArms *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  uint local_d0;
  int *local_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  iVar1 = *(int *)(this + 0x4c);
  if (*(int *)(this + 0x1bc) == 0) {
    dVar7 = 0.0;
    iVar5 = 0;
    dVar8 = 1.0;
    for (uVar6 = 0; uVar6 < *(uint *)(iVar1 + 0x28c); uVar6 = uVar6 + 1) {
      local_cc = (int *)(**(code **)(**(int **)(this + 0x1ac) + 0x2c))();
      if (local_cc != (int *)0x0) {
        local_d0 = local_d0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  ((longlong)(int)this + 0x1b8,&local_cc,local_d0);
        if (local_cc == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*local_cc + 8))(local_cc,&DAT_0000c378);
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*(int *)this + 0x78))((longlong)(int)this,piVar3);
          if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
            local_98 = (float)dVar7;
            fStack_94 = (float)dVar7;
            DAT_00975218 = CONCAT44(local_98,fStack_94);
            local_90 = (float)dVar7;
            fStack_8c = (float)dVar8;
            DAT_00975220 = CONCAT44(local_90,fStack_8c);
            local_a8 = (float)dVar7;
            fStack_a4 = (float)dVar7;
            DAT_00975208 = CONCAT44(local_a8,fStack_a4);
            local_a0 = (float)dVar8;
            fStack_9c = (float)dVar7;
            DAT_00975210 = CONCAT44(local_a0,fStack_9c);
            local_b8 = (float)dVar7;
            fStack_b4 = (float)dVar8;
            DAT_009751f8 = CONCAT44(local_b8,fStack_b4);
            local_b0 = (float)dVar7;
            fStack_ac = (float)dVar7;
            DAT_00975200 = CONCAT44(local_b0,fStack_ac);
            local_c8 = (float)dVar8;
            fStack_c4 = (float)dVar7;
            BaseMatrix4<float>::getIdentity()::identity = CONCAT44(local_c8,fStack_c4);
            local_c0 = (float)dVar7;
            fStack_bc = (float)dVar7;
            DAT_009751f0 = CONCAT44(local_c0,fStack_bc);
            __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
          }
          local_88 = BaseMatrix4<float>::getIdentity()::identity;
          local_80 = DAT_009751f0;
          local_78 = DAT_009751f8;
          local_70 = DAT_00975200;
          local_68 = DAT_00975208;
          local_60 = DAT_00975210;
          iVar2 = *(int *)(iVar1 + 0x288);
          iVar4 = iVar2 + iVar5;
          _local_58 = CONCAT44(*(undefined4 *)(iVar5 + iVar2),*(undefined4 *)(iVar4 + 4));
          _local_50 = CONCAT44(*(undefined4 *)(iVar4 + 8),(int)DAT_00975220);
          (**(code **)(*piVar3 + 0x70))(piVar3,&local_88);
          (**(code **)(*piVar3 + 0xc))(piVar3);
        }
      }
      iVar5 = iVar5 + 0xc;
    }
  }
  return;
}


