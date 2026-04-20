// Original: checkSettingsFiles
// Cleaned: checkSettingsFiles
// Address: 0x080D5220


/* dice::bf::Setup::checkSettingsFiles(std::string) */

void __thiscall dice::bf::Setup::checkSettingsFiles(undefined4 this,string *param_2)

{
  int *piVar1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  int local_7c;
  char local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int *local_4c [4];
  int *local_3c;
  int *local_2c [7];
  
  local_2c[0] = (int *)std::
                       __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_2c[0] = (int)local_2c[0];
  local_2c[0][1] = (int)local_2c[0];
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,param_2,0,local_2c);
  local_3c = (int *)*local_2c[0];
  if (local_3c != local_2c[0]) {
    do {
      piVar1 = local_3c;
      local_4c[0] = local_2c[0];
      std::string::string((string *)&local_7c,(string *)(local_3c + 2));
      local_6c = piVar1[6];
      local_74 = piVar1[4];
      local_78 = (char)piVar1[3];
      local_70 = piVar1[5];
      local_68 = piVar1[7];
      local_64 = piVar1[8];
      local_5c = piVar1[10];
      iVar4 = piVar1[9];
      local_60 = iVar4;
      if (local_78 == '\0') {
        psVar2 = param_2;
        psVar3 = (string *)&local_7c;
        std::operator+((string *)local_4c,param_2);
        removeWriteProtection((string *)local_4c,psVar2,psVar3,iVar4);
        LOCK();
        piVar1 = local_4c[0] + -1;
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
        }
      }
      LOCK();
      piVar1 = (int *)(local_7c + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
      }
      local_3c = (int *)*local_3c;
    } while (local_3c != local_2c[0]);
  }
  local_4c[0] = local_2c[0];
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x2c);
  return;
}

