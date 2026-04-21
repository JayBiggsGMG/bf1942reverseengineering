// Original: safeRead<std::string,dice::ref2::io::FlatArchive::File,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
// Cleaned: FlatArchive::File
// Address: 0x0842D300


/* bool dice::ref2::io::safeRead<std::string, dice::ref2::io::FlatArchive::File,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::io::FlatArchive::File> > >(dice::ref2::io::IStream*, std::map<std::string,
   dice::ref2::io::FlatArchive::File, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const, dice::ref2::io::FlatArchive::File> > >&) */

bool dice::ref2::io::
     safeRead<std::string,dice::ref2::io::FlatArchive::File,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
               (IStream *param_1,map *param_2)

{
  int *piVar1;
  char *__s2;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint local_e0;
  int local_dc [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  pair<std::string_const,dice::ref2::io::FlatArchive::File> local_ac [32];
  int local_8c;
  int local_7c [4];
  int local_6c;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_3c [4];
  char *local_2c [7];
  
  local_e0 = 0;
  cVar2 = safeRead(param_1,&local_e0);
  bVar4 = false;
  if (cVar2 != '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    uVar5 = 0;
    local_2c[0] = &DAT_0871273c;
    if (local_e0 != 0) {
      do {
        cVar2 = safeRead(param_1,(string *)local_2c);
        if ((cVar2 == '\0') || (cVar2 = safeRead(param_1,(File *)&local_5c), cVar2 == '\0')) {
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
          return false;
        }
        bVar4 = false;
        std::
        _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
        ::lower_bound((string *)local_3c);
        local_6c = *(int *)param_2;
        if (local_3c[0] == local_6c) {
LAB_0842d3e9:
          bVar4 = true;
        }
        else {
          *(char *)(*(int *)(local_3c[0] + 0x10) + *(int *)(*(int *)(local_3c[0] + 0x10) + -0xc)) =
               std::string::_Rep::_S_terminal;
          __s2 = *(char **)(local_3c[0] + 0x10);
          local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
          iVar3 = strcasecmp(local_2c[0],__s2);
          if (iVar3 < 0) goto LAB_0842d3e9;
        }
        if (bVar4) {
          local_cc = 0;
          local_c8 = 0;
          local_c4 = 0;
          local_c0 = 0;
          local_bc = 0;
          local_b8 = 0;
          local_8c = local_3c[0];
          std::pair<std::string_const,dice::ref2::io::FlatArchive::File>::pair
                    (local_ac,(string *)local_2c,(File *)&local_cc);
          local_dc[0] = local_8c;
          std::
          _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
          ::insert_unique(local_7c,param_2,local_dc,local_ac);
          local_3c[0] = local_7c[0];
          std::string::~string((string *)local_ac);
        }
        *(undefined4 *)(local_3c[0] + 0x14) = local_5c;
        uVar5 = uVar5 + 1;
        *(undefined4 *)(local_3c[0] + 0x18) = local_58;
        *(undefined4 *)(local_3c[0] + 0x1c) = local_54;
        *(undefined4 *)(local_3c[0] + 0x20) = local_50;
        *(undefined4 *)(local_3c[0] + 0x24) = local_4c;
        *(undefined4 *)(local_3c[0] + 0x28) = local_48;
      } while (uVar5 < local_e0);
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    bVar4 = true;
  }
  return bVar4;
}

