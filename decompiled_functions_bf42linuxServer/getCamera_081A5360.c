// Original: getCamera
// Cleaned: getCamera
// Address: 0x081A5360


/* dice::ref2::world::ObjectManager::getCamera() */

int __thiscall dice::ref2::world::ObjectManager::getCamera(ObjectManager *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  allocator *paVar6;
  Debug local_15c [16];
  ostream local_14c [224];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  iVar3 = *(int *)(this + 0xe8);
  if (iVar3 == 0) {
    std::string::string((string *)local_2c,"ObjectManagerCamera",local_3c);
    std::string::string((string *)local_4c,"Camera",local_5c);
    pcVar5 = (char *)local_4c;
    piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x4c))
                              (objectTemplateManager,pcVar5,local_2c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      pcVar5 = (char *)local_6c;
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      pcVar5 = (char *)local_6c;
      local_2c[0] = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (piVar2 == (int *)0x0) {
      std::string::string((string *)local_6c,"",local_5c);
      paVar6 = local_3c;
      puVar4 = &DAT_08663f96;
      std::string::string((string *)local_4c,"",paVar6);
      Debug::Debug(local_15c,4,local_4c,0,local_6c,puVar4,paVar6,local_2c[0]);
      pcVar5 = "can\'t create camera object template!";
      std::operator<<(local_14c,"can\'t create camera object template!");
      Debug::~Debug(local_15c);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        pcVar5 = (char *)local_2c;
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_6c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        pcVar5 = (char *)local_2c;
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
    }
    iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,pcVar5);
    *(int *)(this + 0xe8) = iVar3;
    if (iVar3 == 0) {
      std::string::string((string *)local_6c,"",local_5c);
      paVar6 = local_3c;
      puVar4 = &DAT_08663f96;
      std::string::string((string *)local_4c,"",paVar6);
      Debug::Debug(local_15c,4,local_4c,0,local_6c,puVar4,paVar6,iVar3);
      std::operator<<(local_14c,"can\'t create camera object!");
      Debug::~Debug(local_15c);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_6c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
    }
    (**(code **)(**(int **)(this + 0xe8) + 0x2c))(*(undefined4 *)(this + 0xe8),0,0x800,piVar2);
    (**(code **)(**(int **)(this + 0xe8) + 0x14))(*(int **)(this + 0xe8));
    std::string::string((string *)local_6c,"Camera",local_5c);
    (**(code **)(**(int **)(this + 0xe8) + 0x34))(*(undefined4 *)(this + 0xe8),local_6c);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      iVar3 = *(int *)(this + 0xe8);
    }
    else {
      iVar3 = *(int *)(this + 0xe8);
    }
  }
  return iVar3;
}

