// Original: findAllMatchingArchives
// Cleaned: findAllMatchingArchives
// Address: 0x08427060


/* dice::ref2::io::FileManager::findAllMatchingArchives(std::string const&,
   std::vector<std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*> >*,
   std::allocator<std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*>
   >*> >&) */

void __thiscall
dice::ref2::io::FileManager::findAllMatchingArchives
          (FileManager *this,string *param_1,vector *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int local_64;
  int local_60;
  int local_5c;
  int local_4c;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(*(int *)param_1 + -0xc) != 0) {
    std::string::string((string *)local_2c,param_1);
    goUpInPath((string *)local_2c);
    local_3c[0] = *(int *)(*(int *)(this + 8) + 8);
    local_4c = *(int *)(this + 8);
    if (local_3c[0] != local_4c) {
      do {
        sVar1 = *(size_t *)(*(int *)(local_3c[0] + 0x10) + -0xc);
        *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
             std::string::_Rep::_S_terminal;
        pcVar2 = *(char **)param_1;
        *(undefined1 *)
         (*(int *)(local_3c[0] + 0x10) + *(int *)(*(int *)(local_3c[0] + 0x10) + -0xc)) =
             std::string::_Rep::_S_terminal;
        iVar4 = strncasecmp(*(char **)(local_3c[0] + 0x10),pcVar2,sVar1);
        if (iVar4 == 0) {
          piVar3 = *(int **)(param_2 + 4);
          local_60 = local_3c[0] + 0x14;
          if (piVar3 == *(int **)(param_2 + 8)) {
            std::
            vector<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::allocator<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*>>
            ::_M_insert_aux((vector<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::allocator<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*>>
                             *)param_2,piVar3,&local_60,local_60);
          }
          else {
            iVar4 = 0;
            if (piVar3 != (int *)0x0) {
              *piVar3 = local_60;
              iVar4 = *(int *)(param_2 + 4);
            }
            *(int *)(param_2 + 4) = iVar4 + 4;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
        local_4c = *(int *)(this + 8);
      } while (local_3c[0] != local_4c);
    }
    if (local_3c[0] == local_4c) {
      local_3c[0] = *(int *)(local_4c + 8);
      local_5c = *(int *)(this + 8);
      if (local_3c[0] != local_5c) {
        do {
          sVar1 = *(size_t *)(*(int *)param_1 + -0xc);
          *(undefined1 *)(sVar1 + *(int *)param_1) = std::string::_Rep::_S_terminal;
          pcVar2 = *(char **)param_1;
          *(undefined1 *)
           (*(int *)(local_3c[0] + 0x10) + *(int *)(*(int *)(local_3c[0] + 0x10) + -0xc)) =
               std::string::_Rep::_S_terminal;
          iVar4 = strncasecmp(*(char **)(local_3c[0] + 0x10),pcVar2,sVar1);
          if (iVar4 == 0) {
            piVar3 = *(int **)(param_2 + 4);
            local_64 = local_3c[0] + 0x14;
            if (piVar3 == *(int **)(param_2 + 8)) {
              std::
              vector<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::allocator<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*>>
              ::_M_insert_aux((vector<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*,std::allocator<std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>*>>
                               *)param_2,piVar3,&local_64,extraout_ECX);
            }
            else {
              if (piVar3 != (int *)0x0) {
                *piVar3 = local_64;
              }
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
          local_5c = *(int *)(this + 8);
        } while (local_3c[0] != local_5c);
      }
    }
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

