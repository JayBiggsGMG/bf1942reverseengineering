/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::update
 * Entry: 000632a8
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::update(float) */

void dice::ref2::world::PortalManager::update(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  PortalManager *this;
  float *pfVar10;
  float *pfVar11;
  longlong lVar9;
  int iVar12;
  PortalEvent *pPVar13;
  undefined4 *puVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 local_110;
  undefined4 local_10c;
  undefined **local_108;
  PortalManager *local_104;
  undefined1 auStack_100 [4];
  undefined1 *local_fc;
  undefined1 *local_f8;
  undefined4 *local_f4;
  int local_f0;
  undefined4 local_ec;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 *local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  
  this = (PortalManager *)FUN_007a44c0((double)param_1);
  local_f4 = (undefined4 *)0x0;
  local_f0 = 0;
  local_ec = 0;
  local_108 = &PTR_FUN_008f5e28;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_e8);
  local_104 = *(PortalManager **)(this + 0x10);
  dVar18 = 0.0;
  dVar21 = 0.009999999776482582;
  dVar20 = 1.1920928955078125e-07;
  dVar19 = 1.0;
  this[0x14] = (PortalManager)0x1;
  while( true ) {
    if (local_104 == this + 0xc) break;
    pfVar4 = *(float **)(local_104 + 0x10);
    piVar5 = *(int **)(local_104 + 0xc);
    if (pfVar4 != (float *)0x0) {
      local_dc = (float)dVar18;
      local_d8 = (float)dVar18;
      local_d4 = (float)dVar18;
      pfVar10 = (float *)(**(code **)(*(int *)pfVar4[3] + 0x14))();
      pfVar11 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5);
      fVar1 = pfVar10[1];
      fVar2 = *pfVar10;
      fVar3 = pfVar10[2];
      local_d8 = pfVar11[0xd] + pfVar11[9] * fVar3 + pfVar11[1] * fVar2 + pfVar11[5] * fVar1;
      local_d4 = pfVar11[0xe] + pfVar11[10] * fVar3 + pfVar11[2] * fVar2 + pfVar11[6] * fVar1;
      local_dc = pfVar11[0xc] + pfVar11[8] * fVar3 + *pfVar11 * fVar2 + pfVar11[4] * fVar1;
      local_d0 = *pfVar4;
      local_cc = pfVar4[1];
      local_c8 = pfVar4[2];
      local_c0 = local_d8 - local_cc;
      local_c4 = local_dc - local_d0;
      local_bc = local_d4 - local_c8;
      dVar16 = (double)(local_bc * local_bc + local_c4 * local_c4 + local_c0 * local_c0);
      local_a0 = local_c4;
      local_9c = local_c0;
      local_98 = local_bc;
      dVar15 = (double)_fabs((double)(float)(dVar16 - dVar19));
      if (dVar20 <= (double)(float)dVar15) {
        dVar15 = (double)_fabs(dVar16);
        if (dVar20 <= (double)(float)dVar15) {
          dVar15 = (double)_sqrt(dVar16);
          fVar1 = (float)(dVar19 / (double)(float)dVar15);
          local_c4 = local_c4 * fVar1;
          local_c0 = local_c0 * fVar1;
          local_bc = local_bc * fVar1;
        }
        else {
          local_c4 = (float)dVar18;
          local_c0 = (float)dVar18;
          local_bc = (float)dVar18;
        }
      }
      bVar8 = true;
      lVar9 = (**(code **)(*(int *)pfVar4[3] + 0xc))();
      if (lVar9 != 0) {
        iVar12 = __ZNK4dice4ref25world13PortalManager23checkAddPortalCollisionERSt4listIPNS2_15PortalCollisionESaIS5_EEPNS1_7IObjectERKNS0_4Vec3ESN_u7__bool8
                           (this,a_Stack_e8,lVar9,&local_d0,&local_dc,0);
        if (iVar12 == 0) {
          bVar8 = false;
        }
        else {
          local_c8 = *(float *)(iVar12 + 0x18) + (float)((double)local_bc * dVar21);
          local_cc = *(float *)(iVar12 + 0x14) + (float)((double)local_c0 * dVar21);
          local_d0 = *(float *)(iVar12 + 0x10) + (float)((double)local_c4 * dVar21);
        }
      }
      if (bVar8) {
        local_b8 = local_dc - local_d0;
        local_b4 = local_d8 - local_cc;
        local_b0 = local_d4 - local_c8;
        if (local_f0 != 0) {
          local_f0 = 0;
        }
        local_88 = *pfVar4;
        local_84 = pfVar4[1];
        local_80 = pfVar4[2];
        local_94 = local_b8;
        local_90 = local_b4;
        local_8c = local_b0;
        (**(code **)(*objectManager + 0x44))
                  (objectManager,&local_88,&local_b8,&local_f4,&local_108,0);
        puVar14 = local_f4;
        while( true ) {
          if (puVar14 == local_f4 + local_f0) break;
          uVar6 = *puVar14;
          iVar12 = __ZNK4dice4ref25world13PortalManager23checkAddPortalCollisionERSt4listIPNS2_15PortalCollisionESaIS5_EEPNS1_7IObjectERKNS0_4Vec3ESN_u7__bool8
                             (this,a_Stack_e8,uVar6,&local_d0,&local_dc,1);
          local_ac = (float)dVar18;
          local_a8 = (float)dVar18;
          local_a4 = (float)dVar18;
          if (iVar12 != 0) {
            dVar15 = (double)(float)((double)local_bc * dVar21);
            dVar16 = (double)(float)((double)local_c0 * dVar21);
            dVar17 = (double)(float)((double)local_c4 * dVar21);
            while (iVar12 != 0) {
              local_a4 = (float)((double)*(float *)(iVar12 + 0x18) + dVar15);
              local_a8 = (float)((double)*(float *)(iVar12 + 0x14) + dVar16);
              local_ac = (float)((double)*(float *)(iVar12 + 0x10) + dVar17);
              iVar12 = __ZNK4dice4ref25world13PortalManager23checkAddPortalCollisionERSt4listIPNS2_15PortalCollisionESaIS5_EEPNS1_7IObjectERKNS0_4Vec3ESN_u7__bool8
                                 (this,a_Stack_e8,uVar6,&local_ac,&local_dc,1);
            }
          }
          puVar14 = puVar14 + 1;
        }
      }
      local_10c = CONCAT13(local_110,local_10c._1_3_);
      __ZNSt14__list_deleterIPKvSaIS1_EE4sortINSt4listIPN4dice4ref25world13PortalManager15PortalCollisionESaISL_EE14binary_convertINS8_27_unnamed_PortalManager_cpp_19PortalCollisionPredEEEEEvT_
                (a_Stack_e8,local_10c);
      dVar15 = (double)local_c0;
      dVar16 = (double)local_c4;
      dVar17 = (double)local_bc;
      for (puVar7 = local_e0; puVar7 != auStack_e4; puVar7 = *(undefined1 **)(puVar7 + 4)) {
        puVar14 = *(undefined4 **)(puVar7 + 8);
        if ((double)(float)((double)(float)puVar14[3] * dVar17 +
                           (double)(float)((double)(float)puVar14[1] * dVar16 +
                                          (double)(float)((double)(float)puVar14[2] * dVar15))) <
            dVar18) {
          pPVar13 = operator_new(0x14);
          if (pPVar13 != (PortalEvent *)0x0) {
            PortalEvent::PortalEvent(pPVar13,0,piVar5,puVar14[7],*puVar14);
          }
          (**(code **)(*(int *)puVar14[8] + 0x18))((int *)puVar14[8],piVar5);
          (**(code **)(*(int *)pfVar4[3] + 0x10))((int *)pfVar4[3],puVar14[7]);
        }
        else {
          pPVar13 = operator_new(0x14);
          if (pPVar13 != (PortalEvent *)0x0) {
            PortalEvent::PortalEvent(pPVar13,1,piVar5,puVar14[7],*puVar14);
          }
          (**(code **)(*(int *)puVar14[8] + 0x1c))((int *)puVar14[8],piVar5);
          (**(code **)(*(int *)pfVar4[3] + 0x10))((int *)pfVar4[3],0);
        }
        broadcastEvent(this,pPVar13);
        Sector::broadcastEvent((Sector *)puVar14[8],pPVar13);
        PortalPassing::broadcastEvent((PortalPassing *)pfVar4[3],pPVar13);
        if (pPVar13 != (PortalEvent *)0x0) {
          (**(code **)(*(int *)pPVar13 + 4))(pPVar13);
        }
        operator_delete(puVar14);
      }
      std::__list_imp<void_const*,std::allocator<void_const*>>::resize
                ((__list_imp<void_const*,std::allocator<void_const*>> *)a_Stack_e8,0);
      *pfVar4 = local_dc;
      pfVar4[1] = local_d8;
      pfVar4[2] = local_d4;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_104);
  }
  this[0x14] = (PortalManager)0x0;
  local_fc = local_e0;
  local_f8 = auStack_e4;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_100,a_Stack_e8,&local_fc,&local_f8);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_f4);
  FUN_007a450c();
  return;
}


