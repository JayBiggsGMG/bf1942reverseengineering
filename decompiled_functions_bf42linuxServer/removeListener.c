// Original: removeListener
// Cleaned: removeListener
// Address: 0x08422BA0


/* dice::ref2::io::FileChangeManager::removeListener(dice::ref2::io::IFileChangeListener*,
   std::string const&) */

undefined1 __thiscall
dice::ref2::io::FileChangeManager::removeListener
          (FileChangeManager *this,IFileChangeListener *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *in_stack_fffffe90;
  undefined1 local_161;
  string *local_160;
  int local_15c [4];
  int local_14c [4];
  string local_13c [300];
  
  psVar5 = (string *)(this + 0x10);
  extractFilePath((string *)local_14c,(char)param_2);
  psVar7 = (string *)local_14c;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
  ::find((string *)local_15c);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  psVar6 = (string *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)psVar6 < 1) {
    psVar5 = local_13c;
    in_stack_fffffe90 = psVar6;
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    psVar7 = psVar6;
  }
  local_14c[0] = *(int *)(this + 0x10);
  local_161 = 0;
  if (local_15c[0] != local_14c[0]) {
    local_160 = *(string **)(local_15c[0] + 0x14);
    local_161 = 0;
    iVar4 = local_15c[0];
    for (; local_160 != *(string **)(iVar4 + 0x18); local_160 = local_160 + 0x14) {
      if (param_1 == *(IFileChangeListener **)local_160) {
        psVar6 = *(string **)param_2;
        if (*(int *)(psVar6 + -0xc) != 0) {
          psVar5 = local_160 + 4;
          in_stack_fffffe90 = psVar6;
          extractFileName((ref2 *)local_14c,param_2);
          cVar3 = equalsIgnoreCase((string *)local_14c,psVar5);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          psVar8 = (string *)*piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          psVar7 = psVar6;
          if ((int)psVar8 < 1) {
            psVar5 = local_13c;
            in_stack_fffffe90 = psVar8;
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
            psVar7 = psVar8;
          }
          iVar4 = local_15c[0];
          if (cVar3 != '\x01') goto LAB_08422c39;
        }
        (**(code **)(**(int **)local_160 + 4))(*(int **)local_160,psVar5,psVar7);
        iVar4 = local_15c[0];
        psVar6 = *(string **)(local_15c[0] + 0x18);
        if (local_160 + 0x14 != psVar6) {
          in_stack_fffffe90 = (string *)((uint)in_stack_fffffe90 & 0xffff0000);
          std::
          __copy<dice::ref2::io::FileChangeManager::File*,dice::ref2::io::FileChangeManager::File*>
                    (local_160 + 0x14,psVar6,local_160,in_stack_fffffe90);
          psVar5 = psVar6;
          psVar7 = local_160;
        }
        iVar2 = *(int *)(iVar4 + 0x18);
        *(int *)(iVar4 + 0x18) = iVar2 + -0x14;
        std::string::~string((string *)(iVar2 + -0x10));
        local_160 = *(string **)(local_15c[0] + 0x14);
        this[0x28] = (FileChangeManager)0x1;
        local_161 = 1;
        iVar4 = local_15c[0];
      }
LAB_08422c39:
    }
  }
  return local_161;
}

