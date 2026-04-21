// Original: processChange
// Cleaned: processChange
// Address: 0x08423090


/* dice::ref2::io::FileChangeManager::processChange(std::string const&) */

void __thiscall
dice::ref2::io::FileChangeManager::processChange(FileChangeManager *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  getFixPath((ref2 *)local_2c,param_1,'/');
  iVar3 = *(int *)(local_2c[0] + -0xc);
  if (iVar3 != 0) {
    if (-1 < *(int *)(local_2c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    if (*(char *)(iVar3 + -1 + local_2c[0]) == '/') {
      std::string::string((string *)local_3c,(string *)local_2c,0,*(int *)(local_2c[0] + -0xc) - 1);
      std::string::assign((string *)local_2c);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
  }
  this[0x28] = (FileChangeManager)0x0;
LAB_084230e0:
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
  ::find((string *)local_4c);
  iVar3 = local_4c[0];
  local_3c[0] = *(int *)(this + 0x10);
  if ((local_4c[0] == local_3c[0]) ||
     (puVar4 = *(undefined4 **)(local_4c[0] + 0x14), puVar4 == *(undefined4 **)(local_4c[0] + 0x18))
     ) {
LAB_084231d1:
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    return;
  }
  do {
    std::string::string((string *)local_5c,(string *)local_2c);
    strlen("/");
    std::string::append((char *)local_5c,0x866d678);
    std::operator+((string *)local_3c,(string *)local_5c);
    uVar6 = getFileTime(this,(string *)local_3c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    uVar5 = puVar4[3] ^ (uint)uVar6;
    if (puVar4[4] != (int)((ulonglong)uVar6 >> 0x20) || uVar5 != 0) {
      *(undefined8 *)(puVar4 + 3) = uVar6;
      std::string::string((string *)local_5c,(string *)local_2c);
      strlen("/");
      std::string::append((char *)local_5c,0x866d678);
      std::operator+((string *)local_6c,(string *)local_5c);
      (**(code **)(*(int *)*puVar4 + 0xc))((int *)*puVar4,local_6c,puVar4[2],uVar5);
      LOCK();
      piVar1 = (int *)(local_6c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      if (this[0x28] != (FileChangeManager)0x0) break;
    }
    puVar4 = puVar4 + 5;
    if (puVar4 == *(undefined4 **)(iVar3 + 0x18)) goto LAB_084231d1;
  } while( true );
  this[0x28] = (FileChangeManager)0x0;
  goto LAB_084230e0;
}

