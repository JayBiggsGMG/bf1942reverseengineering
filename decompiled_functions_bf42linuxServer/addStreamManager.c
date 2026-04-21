// Original: addStreamManager
// Cleaned: addStreamManager
// Address: 0x0811CEB0


/* dice::bf::ClientConnection::addStreamManager(dice::bf::IStreamManager*) */

void __thiscall
dice::bf::ClientConnection::addStreamManager(ClientConnection *this,IStreamManager *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  iVar5 = *(int *)(this + 0x5c);
  uVar4 = *(int *)(this + 0x60) - iVar5 >> 2;
  if (uVar4 < 6) {
    if (param_1 != (IStreamManager *)0x0) {
      uVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar4,iVar5,iVar5);
      puVar2 = *(undefined4 **)(this + 0x60);
      if (puVar2 == *(undefined4 **)(this + 100)) {
        std::vector<dice::bf::IStreamManager*,std::allocator<dice::bf::IStreamManager*>>::
        _M_insert_aux((vector<dice::bf::IStreamManager*,std::allocator<dice::bf::IStreamManager*>> *
                      )(this + 0x5c),*(undefined4 *)(this + 0x60),&param_1,uVar3);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = param_1;
        }
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 4;
      }
      local_16c = 0;
      local_168 = 0;
      local_164 = 0;
      local_160 = 0;
      puVar2 = *(undefined4 **)(this + 0x6c);
      if (puVar2 == *(undefined4 **)(this + 0x70)) {
        std::
        vector<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
        ::_M_insert_aux((vector<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
                         *)(this + 0x68),*(undefined4 *)(this + 0x6c),&local_16c);
      }
      else {
        iVar5 = 0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          iVar5 = *(int *)(this + 0x6c);
        }
        *(int *)(this + 0x6c) = iVar5 + 0x10;
      }
    }
  }
  else {
    ref2::formatString((ref2 *)local_2c,"Too many streamManagers",iVar5,iVar5);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

