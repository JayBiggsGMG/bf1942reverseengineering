// Original: findFiles
// Cleaned: findFiles
// Address: 0x08430290


/* dice::ref2::io::ZipArchive::findFiles(std::string const&, bool,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

int __thiscall
dice::ref2::io::ZipArchive::findFiles(ZipArchive *this,string *param_1,bool param_2,list *param_3)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int *local_8c [4];
  int *local_7c [4];
  int *local_6c;
  int local_5c [4];
  undefined1 *local_4c;
  undefined1 local_48;
  int local_44;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_4c = &DAT_0871273c;
  std::string::string((string *)local_5c,param_1);
  fixPath((string *)local_5c,'/');
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             param_3);
  local_6c = (int *)**(int **)(this + 0x1c);
  local_7c[0] = *(int **)(this + 0x1c);
  if (local_6c != local_7c[0]) {
    do {
      piVar7 = local_6c;
      psVar1 = (string *)(local_6c + 2);
      if (param_2) {
        cVar6 = equalsIgnoreCase((string *)local_5c,psVar1,*(int *)(local_5c[0] + -0xc));
        if (cVar6 != '\0') {
          uVar4 = *(uint *)(local_5c[0] + -0xc);
          if (*(uint *)(piVar7[2] + -0xc) < uVar4) {
            std::__throw_out_of_range("basic_string::substr");
          }
          std::string::string((string *)local_7c,psVar1,uVar4,0xffffffff);
          std::string::assign((string *)&local_4c);
          LOCK();
          piVar2 = local_7c[0] + -1;
          iVar8 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -3));
          }
          local_48 = 0;
          local_44 = piVar7[8];
          local_7c[0] = *(int **)param_3;
          piVar7 = (int *)std::__default_alloc_template<true,0>::allocate(0x2c);
          if ((FileInfo *)(piVar7 + 2) != (FileInfo *)0x0) {
            FileInfo::FileInfo((FileInfo *)(piVar7 + 2),(FileInfo *)&local_4c);
          }
          *piVar7 = (int)local_7c[0];
          piVar7[1] = *(int *)((int)local_7c[0] + 4);
          **(int **)((int)local_7c[0] + 4) = (int)piVar7;
          *(int **)((int)local_7c[0] + 4) = piVar7;
          local_8c[0] = piVar7;
        }
      }
      else {
        extractFilePath((string *)local_8c,(char)psVar1);
        cVar6 = equalsIgnoreCase((string *)local_5c,(string *)local_8c);
        LOCK();
        piVar2 = local_8c[0] + -1;
        iVar8 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -3));
        }
        if (cVar6 != '\0') {
          extractFileName((ref2 *)local_7c,psVar1);
          std::string::assign((string *)&local_4c);
          LOCK();
          piVar2 = local_7c[0] + -1;
          iVar8 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -3));
          }
          local_48 = 0;
          local_44 = piVar7[8];
          local_7c[0] = *(int **)param_3;
          piVar7 = (int *)std::
                          list<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
                          _M_create_node((list<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>
                                          *)param_3,(FileInfo *)&local_4c);
          *piVar7 = (int)local_7c[0];
          piVar7[1] = *(int *)((int)local_7c[0] + 4);
          **(int **)((int)local_7c[0] + 4) = (int)piVar7;
          *(int **)((int)local_7c[0] + 4) = piVar7;
        }
      }
      local_6c = (int *)*local_6c;
      local_7c[0] = *(int **)(this + 0x1c);
    } while (local_6c != local_7c[0]);
  }
  iVar8 = 0;
  for (puVar5 = (undefined4 *)**(undefined4 **)param_3; puVar5 != *(undefined4 **)param_3;
      puVar5 = (undefined4 *)*puVar5) {
    iVar8 = iVar8 + 1;
  }
  LOCK();
  piVar7 = (int *)(local_5c[0] + -4);
  iVar3 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar7 = (int *)(local_4c + -4);
  iVar3 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
  }
  return iVar8;
}

