// Original: findFiles
// Cleaned: findFiles
// Address: 0x08425640


/* dice::ref2::io::FileManager::findFiles(std::string const&, bool,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

int __thiscall
dice::ref2::io::FileManager::findFiles(FileManager *this,string *param_1,bool param_2,list *param_3)

{
  vector *pvVar1;
  int iVar2;
  vector **ppvVar3;
  int *piVar4;
  vector *pvVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  vector **ppvVar11;
  int *piVar12;
  FileInfo *pFVar13;
  vector *pvVar14;
  vector *pvVar15;
  vector *pvVar16;
  bool bVar17;
  bool bVar18;
  undefined4 *local_fc;
  undefined4 *local_f8;
  uint local_c4;
  uint local_c0;
  undefined4 *local_bc [4];
  undefined4 *local_ac;
  undefined4 *local_9c;
  undefined4 *local_8c;
  undefined4 *local_7c [4];
  undefined4 *local_6c [4];
  vector **local_5c;
  vector **local_58;
  int local_54;
  undefined1 *local_4c;
  int local_3c [4];
  undefined4 *local_2c [7];
  
  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    iVar2 = 0;
  }
  else {
    local_2c[0] = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x2c);
    *local_2c[0] = local_2c[0];
    local_2c[0][1] = local_2c[0];
    std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
              ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
               param_3);
    pvVar15 = (vector *)param_1;
    std::string::string((string *)local_3c,param_1);
    fixPath((string *)local_3c,'/');
    *(int *)(loadStat + 0x18) = *(int *)(loadStat + 0x18) + 1;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    pvVar5 = (vector *)&local_5c;
    local_4c = &DAT_0871273c;
    local_5c = (vector **)0x0;
    local_58 = (vector **)0x0;
    local_54 = 0;
    findAllMatchingArchives(this,param_1,pvVar5);
    ppvVar3 = local_5c;
    ppvVar11 = local_58;
    if (local_5c != local_58) {
      do {
        pvVar1 = *ppvVar3;
        puVar6 = *(undefined4 **)pvVar1;
        if (puVar6 != *(undefined4 **)(pvVar1 + 4)) {
          do {
            pvVar5 = (vector *)(uint)param_2;
            (**(code **)(*(int *)*puVar6 + 0x28))((int *)*puVar6,local_3c,pvVar5,local_2c);
            local_f8 = local_2c[0];
            local_6c[0] = (undefined4 *)*local_2c[0];
            local_7c[0] = local_2c[0];
            if (local_6c[0] != local_2c[0]) {
              do {
                local_fc = local_6c[0];
                pFVar13 = (FileInfo *)(local_6c[0] + 2);
                local_8c = *(undefined4 **)param_3;
                for (local_7c[0] = (undefined4 *)**(undefined4 **)param_3; local_7c[0] != local_8c;
                    local_7c[0] = (undefined4 *)*local_7c[0]) {
                  local_c0 = *(uint *)(local_7c[0][2] + -0xc);
                  local_c4 = *(uint *)(*(int *)pFVar13 + -0xc);
                  puVar7 = &local_c4;
                  if (local_c0 <= local_c4) {
                    puVar7 = &local_c0;
                  }
                  uVar10 = *puVar7;
                  bVar17 = false;
                  bVar18 = true;
                  pvVar14 = (vector *)local_7c[0][2];
                  pvVar16 = *(vector **)pFVar13;
                  do {
                    pvVar15 = pvVar14;
                    if (uVar10 == 0) break;
                    uVar10 = uVar10 - 1;
                    pvVar15 = pvVar14 + 1;
                    bVar17 = (byte)*pvVar14 < (byte)*pvVar16;
                    bVar18 = *pvVar14 == *pvVar16;
                    pvVar14 = pvVar15;
                    pvVar16 = pvVar16 + 1;
                  } while (bVar18);
                  iVar8 = (int)(char)((!bVar17 && !bVar18) - bVar17);
                  if (iVar8 == 0) {
                    iVar8 = local_c0 - local_c4;
                  }
                  if (iVar8 == 0) break;
                }
                if (local_7c[0] == local_8c) {
                  local_ac = local_8c;
                  puVar9 = (undefined4 *)
                           std::
                           __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
                  if ((FileInfo *)(puVar9 + 2) != (FileInfo *)0x0) {
                    pvVar5 = pvVar15;
                    FileInfo::FileInfo((FileInfo *)(puVar9 + 2),pFVar13);
                  }
                  *puVar9 = local_ac;
                  puVar9[1] = local_ac[1];
                  *(undefined4 **)local_ac[1] = puVar9;
                  local_ac[1] = puVar9;
                  local_f8 = local_2c[0];
                  local_fc = local_6c[0];
                  local_9c = puVar9;
                }
                local_6c[0] = (undefined4 *)*local_fc;
                local_7c[0] = local_f8;
              } while (local_6c[0] != local_f8);
            }
            puVar6 = puVar6 + 1;
            ppvVar11 = local_58;
          } while (puVar6 != *(undefined4 **)(pvVar1 + 4));
        }
        ppvVar3 = ppvVar3 + 1;
      } while (ppvVar3 != ppvVar11);
    }
    piVar12 = *(int **)param_3;
    piVar4 = (int *)*piVar12;
    if (piVar4 == piVar12) {
      if (local_5c == local_58) {
        piVar4 = *(int **)(this + 0x14);
        pvVar5 = (vector *)(uint)param_2;
        (**(code **)(*piVar4 + 0x28))(piVar4,local_3c,pvVar5,local_2c);
        local_bc[0] = *(undefined4 **)param_3;
        local_9c = (undefined4 *)*local_2c[0];
        local_8c = local_2c[0];
        local_7c[0] = local_2c[0];
        local_ac = local_bc[0];
        local_6c[0] = local_9c;
        std::list<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
        _M_insert_dispatch<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo&,dice::ref2::io::FileInfo*>>
                  (param_3,local_bc,local_6c,local_7c,(uint)piVar4 & 0xffffff00);
        piVar12 = *(int **)param_3;
      }
      iVar2 = std::
              __distance<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo_const&,dice::ref2::io::FileInfo_const*>>
                        (*piVar12,*(undefined4 *)param_3,(uint)pvVar5 & 0xffff0000);
      std::
      __simple_alloc<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::__default_alloc_template<true,0>>
      ::deallocate(local_5c,local_54 - (int)local_5c >> 2);
      LOCK();
      piVar4 = (int *)(local_4c + -4);
      iVar8 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_3c[0] + -4);
      iVar8 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
                ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
                 local_2c);
      std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x2c);
    }
    else {
      iVar2 = 0;
      do {
        piVar4 = (int *)*piVar4;
        iVar2 = iVar2 + 1;
      } while (piVar4 != piVar12);
      std::
      __simple_alloc<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::__default_alloc_template<true,0>>
      ::deallocate(local_5c,local_54 - (int)local_5c >> 2);
      LOCK();
      piVar4 = (int *)(local_4c + -4);
      iVar8 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_3c[0] + -4);
      iVar8 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
                ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
                 local_2c);
      std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x2c);
    }
  }
  return iVar2;
}

