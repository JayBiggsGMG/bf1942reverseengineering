// Original: findFiles
// Cleaned: findFiles
// Address: 0x08429850


/* dice::ref2::io::FlatArchive::findFiles(std::string const&, bool,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

int __thiscall
dice::ref2::io::FlatArchive::findFiles(FlatArchive *this,string *param_1,bool param_2,list *param_3)

{
  string *psVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  uint local_a4;
  uint local_a0;
  undefined4 *local_9c;
  undefined4 *local_8c;
  undefined1 *local_7c;
  undefined1 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  byte *local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             param_3);
  uVar3 = *(uint *)(*(int *)param_1 + -0xc);
  local_2c[0] = *(int *)(*(int *)(this + 0x1c) + 8);
  local_3c[0] = *(int *)(this + 0x1c);
  if (local_2c[0] != local_3c[0]) {
    do {
      std::string::string((string *)local_3c,(string *)(local_2c[0] + 0x10));
      cVar4 = equalsIgnoreCase(param_1,(string *)(local_2c[0] + 0x10),uVar3);
      if (cVar4 == '\0') {
LAB_084299f5:
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar8 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
      }
      else {
        psVar1 = (string *)(local_2c[0] + 0x10);
        if (*(uint *)(*(int *)(local_2c[0] + 0x10) + -0xc) < uVar3) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_4c,psVar1,uVar3,0xffffffff);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_7c = &DAT_0871273c;
        local_70 = *(undefined4 *)(local_2c[0] + 0x20);
        local_6c = *(undefined4 *)(local_2c[0] + 0x24);
        local_68 = *(undefined4 *)(local_2c[0] + 0x20);
        local_64 = *(undefined4 *)(local_2c[0] + 0x24);
        local_60 = *(undefined4 *)(local_2c[0] + 0x20);
        local_5c = *(undefined4 *)(local_2c[0] + 0x24);
        local_78 = 0;
        if (param_2) {
LAB_0842994e:
          if (*(int *)(this + 0x3c) == 0) {
            local_74 = *(undefined4 *)(local_2c[0] + 0x14);
          }
          else {
            local_74 = *(undefined4 *)(local_2c[0] + 0x18);
          }
          std::string::assign((string *)&local_7c);
          local_8c = *(undefined4 **)param_3;
          puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x2c);
          if ((FileInfo *)(puVar5 + 2) != (FileInfo *)0x0) {
            FileInfo::FileInfo((FileInfo *)(puVar5 + 2),(FileInfo *)&local_7c);
          }
          *puVar5 = local_8c;
          puVar5[1] = local_8c[1];
          *(undefined4 **)local_8c[1] = puVar5;
          local_8c[1] = puVar5;
          LOCK();
          piVar2 = (int *)(local_7c + -4);
          iVar8 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          local_9c = puVar5;
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
          }
          LOCK();
          pbVar9 = local_4c[0] + -4;
          iVar8 = *(int *)pbVar9;
          *(int *)pbVar9 = *(int *)pbVar9 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          goto LAB_084299f5;
        }
        strlen("/");
        uVar6 = std::string::find((char *)local_4c,0x866d678,0);
        if (uVar6 == 0xffffffff) goto LAB_0842994e;
        if (*(uint *)(local_4c[0] + -0xc) < uVar6) {
          std::__throw_out_of_range("basic_string::_M_check");
        }
        std::string::replace
                  ((uint)local_4c,(int)(local_4c[0] + uVar6) - (int)local_4c[0],
                   (char *)(local_4c[0] +
                           (*(int *)(local_4c[0] + -0xc) - (int)(local_4c[0] + uVar6))),
                   (uint)local_4c[0]);
        local_78 = 1;
        local_9c = *(undefined4 **)param_3;
        for (local_8c = (undefined4 *)**(undefined4 **)param_3; local_8c != local_9c;
            local_8c = (undefined4 *)*local_8c) {
          if (*(char *)(local_8c + 3) != '\0') {
            local_a0 = *(uint *)(local_8c[2] + -0xc);
            local_a4 = *(uint *)(local_4c[0] + -0xc);
            puVar7 = &local_a4;
            if (local_a0 <= local_a4) {
              puVar7 = &local_a0;
            }
            uVar6 = *puVar7;
            bVar11 = false;
            bVar12 = true;
            pbVar9 = (byte *)local_8c[2];
            pbVar10 = local_4c[0];
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              bVar11 = *pbVar9 < *pbVar10;
              bVar12 = *pbVar9 == *pbVar10;
              pbVar9 = pbVar9 + 1;
              pbVar10 = pbVar10 + 1;
            } while (bVar12);
            iVar8 = (int)(char)((!bVar11 && !bVar12) - bVar11);
            if (iVar8 == 0) {
              iVar8 = local_a0 - local_a4;
            }
            if (iVar8 == 0) break;
          }
        }
        if (local_8c == local_9c) goto LAB_0842994e;
        LOCK();
        piVar2 = (int *)(local_7c + -4);
        iVar8 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
        }
        LOCK();
        pbVar9 = local_4c[0] + -4;
        iVar8 = *(int *)pbVar9;
        *(int *)pbVar9 = *(int *)pbVar9 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar8 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
      }
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c[0] = *(int *)(this + 0x1c);
    } while (local_2c[0] != local_3c[0]);
  }
  iVar8 = 0;
  for (puVar5 = (undefined4 *)**(undefined4 **)param_3; puVar5 != *(undefined4 **)param_3;
      puVar5 = (undefined4 *)*puVar5) {
    iVar8 = iVar8 + 1;
  }
  return iVar8;
}

