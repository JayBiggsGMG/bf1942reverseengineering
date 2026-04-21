// Original: updateStateMasks
// Cleaned: updateStateMasks
// Address: 0x0813F7A0


/* dice::bf::GameServer::updateStateMasks() */

void __thiscall dice::bf::GameServer::updateStateMasks(GameServer *this)

{
  float fVar1;
  void *__dest;
  int *piVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  *pvVar8;
  int iVar9;
  int extraout_ECX;
  vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  *extraout_ECX_00;
  vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  *pvVar10;
  uint uVar11;
  undefined1 *puVar12;
  NetworkableStateMask *pNVar13;
  vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  *pvVar14;
  allocator *paVar15;
  NetworkableStateMask *pNVar16;
  vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  *pvVar17;
  int local_2a0;
  NetworkableStateMask *local_29c;
  undefined4 local_298;
  int local_294;
  int local_290;
  Debug local_28c [16];
  ostream local_27c [224];
  NetworkableStateMask *local_19c;
  NetworkableStateMask *local_198;
  NetworkableStateMask *local_194;
  NetworkableStateMask *local_190;
  NetworkableStateMask *local_18c;
  NetworkableStateMask *local_188;
  NetworkableStateMask *local_184;
  NetworkableStateMask *local_180;
  NetworkableStateMask *local_17c;
  NetworkableStateMask *local_178;
  NetworkableStateMask *local_174;
  NetworkableStateMask *local_170;
  NetworkableStateMask *local_16c;
  NetworkableStateMask *local_168;
  NetworkableStateMask *local_15c;
  NetworkableStateMask *local_158;
  NetworkableStateMask *local_154;
  NetworkableStateMask *local_150;
  NetworkableStateMask *local_14c;
  NetworkableStateMask *local_148;
  NetworkableStateMask *local_144;
  NetworkableStateMask *local_140;
  NetworkableStateMask *local_13c;
  NetworkableStateMask *local_138;
  NetworkableStateMask *local_134;
  NetworkableStateMask *local_130;
  NetworkableStateMask *local_12c;
  NetworkableStateMask *local_128;
  NetworkableStateMask *local_11c;
  NetworkableStateMask *local_118;
  NetworkableStateMask *local_114;
  NetworkableStateMask *local_110;
  NetworkableStateMask *local_10c;
  NetworkableStateMask *local_108;
  NetworkableStateMask *local_104;
  NetworkableStateMask *local_100;
  NetworkableStateMask *local_fc;
  NetworkableStateMask *local_f8;
  NetworkableStateMask *local_f4;
  NetworkableStateMask *local_f0;
  NetworkableStateMask *local_ec;
  NetworkableStateMask *local_e8;
  int local_ac [4];
  string local_9c [16];
  allocator local_8c [16];
  int local_7c [4];
  NetworkableStateMask *local_6c;
  NetworkableStateMask *local_68;
  NetworkableStateMask *local_64;
  NetworkableStateMask *local_60;
  NetworkableStateMask *local_5c;
  NetworkableStateMask *local_58;
  NetworkableStateMask *local_54;
  NetworkableStateMask *local_50;
  NetworkableStateMask *local_4c;
  NetworkableStateMask *local_48;
  NetworkableStateMask *local_44;
  NetworkableStateMask *local_40;
  NetworkableStateMask *local_3c;
  int local_2c [7];
  
  if (*(int *)(this + 0x104) != 0) {
    local_3c = (NetworkableStateMask *)0x0;
    piVar5 = (int *)(**(code **)(*ref2::io::networkManager + 0x68))(ref2::io::networkManager);
    pvVar10 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
               *)(this + 0x47c);
    local_ac[0] = 0;
    local_7c[1] = 0;
    iVar6 = *(int *)(this + 0x47c);
    if ((*(int *)(this + 0x480) - iVar6 >> 3) * 0x49249249 == 0) {
      std::
      vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
      ::_M_fill_insert(pvVar10,*(undefined4 *)(this + 0x480),0,local_ac);
    }
    else {
      for (local_294 = iVar6; local_294 != *(int *)(this + 0x480); local_294 = local_294 + 0x38) {
      }
      *(int *)(this + 0x480) = *(int *)(this + 0x480) + (*(int *)(this + 0x480) - iVar6 >> 3) * -8;
      local_290 = iVar6;
    }
    __dest = *(void **)(this + 0x494);
    local_298 = 0;
    if (*(int *)(this + 0x498) - (int)__dest >> 2 == 0) {
      pvVar17 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                 *)&local_298;
      pvVar14 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                 *)0x0;
      pNVar13 = *(NetworkableStateMask **)(this + 0x498);
      std::
      vector<dice::ref2::io::NetworkableDescriptor*,std::allocator<dice::ref2::io::NetworkableDescriptor*>>
      ::_M_fill_insert((vector<dice::ref2::io::NetworkableDescriptor*,std::allocator<dice::ref2::io::NetworkableDescriptor*>>
                        *)(this + 0x494),pNVar13,0,pvVar17);
    }
    else {
      pNVar13 = *(NetworkableStateMask **)(this + 0x498);
      pvVar14 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                 *)0x0;
      uVar11 = (int)pNVar13 - (int)__dest;
      pvVar17 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                 *)this;
      memmove(__dest,pNVar13,0);
      *(uint *)(this + 0x498) = *(int *)(this + 0x498) - (uVar11 & 0xfffffffc);
    }
    local_2c[0] = *(int *)(*piVar5 + 8);
    local_ac[0] = *piVar5;
    if (local_2c[0] != local_ac[0]) {
      do {
        pNVar13 = *(NetworkableStateMask **)(local_2c[0] + 0x14);
        pvVar8 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                  *)(*(int *)(pNVar13 + 0x10) - *(int *)(pNVar13 + 0xc) >> 2);
        pNVar16 = (NetworkableStateMask *)((int)pvVar8 * -0x55555555);
        local_29c = pNVar13;
        if (0xc < (int)pNVar16) {
          std::string::string((string *)local_ac,"",(allocator *)local_9c);
          paVar15 = (allocator *)local_7c;
          puVar12 = &DAT_08663f96;
          std::string::string((string *)local_8c,"",paVar15);
          ref2::Debug::Debug((Debug *)&local_19c,4,local_8c,0,(string *)local_ac,puVar12,paVar15,
                             pNVar13);
          std::operator<<((ostream *)&local_18c,"To many statemasks");
          ref2::Debug::~Debug((Debug *)&local_19c);
          std::string::~string((string *)local_8c);
          std::string::~string((string *)local_ac);
          pvVar8 = extraout_ECX_00;
        }
        local_6c = (NetworkableStateMask *)0x0;
        pvVar14 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                   *)&local_6c;
        local_68 = (NetworkableStateMask *)0x0;
        local_64 = (NetworkableStateMask *)0x0;
        local_60 = (NetworkableStateMask *)0x0;
        local_5c = (NetworkableStateMask *)0x0;
        local_58 = (NetworkableStateMask *)0x0;
        local_54 = (NetworkableStateMask *)0x0;
        local_50 = (NetworkableStateMask *)0x0;
        local_4c = (NetworkableStateMask *)0x0;
        local_48 = (NetworkableStateMask *)0x0;
        local_44 = (NetworkableStateMask *)0x0;
        local_40 = (NetworkableStateMask *)0x0;
        pNVar13 = local_29c;
        local_3c = pNVar16;
        (**(code **)(*ref2::io::networkManager + 0x58))
                  (ref2::io::networkManager,local_29c,pvVar14,pvVar8);
        pvVar17 = pvVar8;
        if (((((((((((local_6c != (NetworkableStateMask *)0x0 ||
                     local_68 != (NetworkableStateMask *)0x0) ||
                    local_64 != (NetworkableStateMask *)0x0) ||
                   local_60 != (NetworkableStateMask *)0x0) ||
                  local_5c != (NetworkableStateMask *)0x0) ||
                 local_58 != (NetworkableStateMask *)0x0) || local_54 != (NetworkableStateMask *)0x0
                ) || local_50 != (NetworkableStateMask *)0x0) ||
              local_4c != (NetworkableStateMask *)0x0) || local_48 != (NetworkableStateMask *)0x0)
            || local_44 != (NetworkableStateMask *)0x0) || local_40 != (NetworkableStateMask *)0x0)
        {
          local_f0 = local_40;
          local_100 = local_50;
          local_fc = local_4c;
          local_ec = local_3c;
          local_f8 = local_48;
          local_f4 = local_44;
          local_11c = local_6c;
          local_118 = local_68;
          local_114 = local_64;
          local_110 = local_60;
          local_10c = local_5c;
          local_108 = local_58;
          local_104 = local_54;
          local_15c = local_29c;
          local_128 = local_3c;
          local_158 = local_6c;
          local_154 = local_68;
          local_150 = local_64;
          local_14c = local_60;
          local_170 = local_44;
          local_12c = local_40;
          local_148 = local_5c;
          local_13c = local_50;
          local_138 = local_4c;
          local_144 = local_58;
          local_134 = local_48;
          local_130 = local_44;
          local_140 = local_54;
          local_17c = local_50;
          local_178 = local_4c;
          local_19c = local_29c;
          local_174 = local_48;
          local_168 = local_3c;
          local_198 = local_6c;
          local_194 = local_68;
          local_190 = local_64;
          local_18c = local_60;
          local_188 = local_5c;
          local_184 = local_58;
          local_180 = local_54;
          local_16c = local_40;
          pvVar17 = *(vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                      **)(this + 0x480);
          if (pvVar17 ==
              *(vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                **)(this + 0x484)) {
            pvVar14 = (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                       *)&local_19c;
            pNVar13 = *(NetworkableStateMask **)(this + 0x480);
            std::
            vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
            ::_M_insert_aux(pvVar10,pNVar13,pvVar14,pvVar17);
          }
          else {
            iVar6 = 0;
            if (pvVar17 !=
                (vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                 *)0x0) {
              *(NetworkableStateMask **)pvVar17 = local_29c;
              pNVar13 = (NetworkableStateMask *)&local_198;
              pvVar14 = pvVar10;
              pvVar8 = pvVar10;
              ref2::io::NetworkableStateMask::NetworkableStateMask
                        ((NetworkableStateMask *)(pvVar17 + 4),pNVar13);
              iVar6 = *(int *)(this + 0x480);
            }
            pvVar17 = pvVar8;
            *(int *)(this + 0x480) = iVar6 + 0x38;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        local_ac[0] = *piVar5;
      } while (local_2c[0] != local_ac[0]);
    }
    piVar5 = (int *)(**(code **)(*ref2::io::networkManager + 100))
                              (ref2::io::networkManager,pNVar13,pvVar14,pvVar17);
    local_2c[0] = *(int *)(*piVar5 + 8);
    local_7c[0] = *piVar5;
    if (local_2c[0] != local_7c[0]) {
      do {
        local_29c = *(NetworkableStateMask **)(local_2c[0] + 0x14);
        iVar6 = *(int *)**(undefined4 **)(local_29c + 0xc);
        iVar9 = *(int *)(*(int *)(iVar6 + 0x18) + 8);
        piVar2 = *(int **)(iVar9 + 0x4c);
        iVar7 = (**(code **)(*piVar2 + 0xc))(piVar2);
        if ((iVar7 == ref2::world::CID_KitTemplate) || ((*(uint *)(iVar9 + 4) & 1) == 0)) {
          iVar9 = *(int *)(local_29c + 0x10) - *(int *)(local_29c + 0xc) >> 2;
          pNVar13 = (NetworkableStateMask *)(iVar9 * -0x55555555);
          if (0xc < (int)pNVar13) {
            pNVar16 = local_29c;
            std::string::string((string *)local_7c,"",local_8c);
            paVar15 = (allocator *)local_ac;
            puVar12 = &DAT_08663f96;
            std::string::string(local_9c,"",paVar15);
            ref2::Debug::Debug(local_28c,4,local_9c,0,local_7c,puVar12,paVar15,pNVar16);
            std::operator<<(local_27c,"To many statemasks");
            ref2::Debug::~Debug(local_28c);
            std::string::~string(local_9c);
            std::string::~string((string *)local_7c);
            iVar9 = extraout_ECX;
          }
          local_6c = (NetworkableStateMask *)0x0;
          local_68 = (NetworkableStateMask *)0x0;
          local_64 = (NetworkableStateMask *)0x0;
          local_60 = (NetworkableStateMask *)0x0;
          local_5c = (NetworkableStateMask *)0x0;
          local_58 = (NetworkableStateMask *)0x0;
          local_54 = (NetworkableStateMask *)0x0;
          local_50 = (NetworkableStateMask *)0x0;
          local_4c = (NetworkableStateMask *)0x0;
          local_48 = (NetworkableStateMask *)0x0;
          local_44 = (NetworkableStateMask *)0x0;
          local_40 = (NetworkableStateMask *)0x0;
          local_3c = pNVar13;
          (**(code **)(*ref2::io::networkManager + 0x58))
                    (ref2::io::networkManager,local_29c,&local_6c,iVar9);
          if (((((((((((local_6c != (NetworkableStateMask *)0x0 ||
                       local_68 != (NetworkableStateMask *)0x0) ||
                      local_64 != (NetworkableStateMask *)0x0) ||
                     local_60 != (NetworkableStateMask *)0x0) ||
                    local_5c != (NetworkableStateMask *)0x0) ||
                   local_58 != (NetworkableStateMask *)0x0) ||
                  local_54 != (NetworkableStateMask *)0x0) ||
                 local_50 != (NetworkableStateMask *)0x0) || local_4c != (NetworkableStateMask *)0x0
                ) || local_48 != (NetworkableStateMask *)0x0) ||
              local_44 != (NetworkableStateMask *)0x0) || local_40 != (NetworkableStateMask *)0x0) {
            local_170 = local_40;
            local_180 = local_50;
            local_17c = local_4c;
            local_16c = local_3c;
            local_178 = local_48;
            local_174 = local_44;
            local_19c = local_6c;
            local_198 = local_68;
            local_194 = local_64;
            local_190 = local_60;
            local_18c = local_5c;
            local_188 = local_58;
            local_184 = local_54;
            local_15c = local_29c;
            local_128 = local_3c;
            local_158 = local_6c;
            local_154 = local_68;
            local_150 = local_64;
            local_14c = local_60;
            local_f0 = local_44;
            local_12c = local_40;
            local_148 = local_5c;
            local_13c = local_50;
            local_138 = local_4c;
            local_144 = local_58;
            local_134 = local_48;
            local_130 = local_44;
            local_140 = local_54;
            local_fc = local_50;
            local_f8 = local_4c;
            local_11c = local_29c;
            local_f4 = local_48;
            local_e8 = local_3c;
            local_118 = local_6c;
            local_114 = local_68;
            local_110 = local_64;
            local_10c = local_60;
            local_108 = local_5c;
            local_104 = local_58;
            local_100 = local_54;
            local_ec = local_40;
            puVar3 = *(undefined4 **)(this + 0x480);
            if (puVar3 == *(undefined4 **)(this + 0x484)) {
              std::
              vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
              ::_M_insert_aux(pvVar10,*(undefined4 *)(this + 0x480),&local_11c,puVar3);
            }
            else {
              iVar9 = 0;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = local_29c;
                ref2::io::NetworkableStateMask::NetworkableStateMask
                          ((NetworkableStateMask *)(puVar3 + 1),(NetworkableStateMask *)&local_118);
                iVar9 = *(int *)(this + 0x480);
              }
              *(int *)(this + 0x480) = iVar9 + 0x38;
            }
          }
          if (*(char *)(iVar6 + 0xc) != '\0') {
            fVar1 = *(float *)(iVar6 + 0x10);
            uVar4 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10;
            if (uVar4 != 0) {
              puVar3 = *(undefined4 **)(this + 0x498);
              if (puVar3 == *(undefined4 **)(this + 0x49c)) {
                std::
                vector<dice::ref2::io::NetworkableDescriptor*,std::allocator<dice::ref2::io::NetworkableDescriptor*>>
                ::_M_insert_aux((vector<dice::ref2::io::NetworkableDescriptor*,std::allocator<dice::ref2::io::NetworkableDescriptor*>>
                                 *)(this + 0x494),*(undefined4 *)(this + 0x498),&local_29c,
                                uVar4 | (ushort)(fVar1 == 0.0) << 0xe);
              }
              else {
                iVar6 = 0;
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = local_29c;
                  iVar6 = *(int *)(this + 0x498);
                }
                *(int *)(this + 0x498) = iVar6 + 4;
              }
            }
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        local_7c[0] = *piVar5;
      } while (local_2c[0] != local_7c[0]);
    }
    local_2a0 = *(int *)(*(int *)(this + 0x100) + 8);
    local_7c[0] = *(int *)(this + 0x100);
    if (local_2a0 != local_7c[0]) {
      do {
        GhostManager::updateStateMasks
                  (*(GhostManager **)(*(int *)(local_2a0 + 0x14) + 0x24),(vector *)pvVar10);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2a0);
        local_7c[0] = *(int *)(this + 0x100);
      } while (local_2a0 != local_7c[0]);
    }
  }
  return;
}

