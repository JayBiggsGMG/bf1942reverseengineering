// Original: createObject
// Cleaned: createObject
// Address: 0x081716C0


/* dice::bf::BFSpawnPointTemplate::createObject() const */

BFSpawnPoint * __regparm2 dice::bf::BFSpawnPointTemplate::createObject(void)

{
  BFSpawnPoint *this;
  ostream *poVar1;
  string *psVar2;
  Debug *unaff_EBX;
  int iVar3;
  BFSpawnPointTemplate *in_stack_00000004;
  undefined1 *puVar4;
  allocator *paVar5;
  int *piVar6;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = *(int *)(in_stack_00000004 + 0x15c);
  if (iVar3 == -1) {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    std::operator<<(local_fc,"No SpawnGroup set");
    unaff_EBX = (Debug *)local_15c;
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_11c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      iVar3 = *(int *)(in_stack_00000004 + 0x15c);
    }
    else {
      iVar3 = *(int *)(in_stack_00000004 + 0x15c);
    }
  }
  if (0x7f < iVar3) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar4,paVar5,unaff_EBX
                      );
    poVar1 = std::operator<<(local_fc,"Spawngroup to big ");
    psVar2 = (string *)(**(code **)(*(int *)in_stack_00000004 + 0x14))(in_stack_00000004);
    unaff_EBX = (Debug *)0xffffffff;
    std::operator<<(poVar1,psVar2);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_15c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  if (ref2::world::mObjectMemoryPool == (int *)0x0) {
    piVar6 = ref2::world::mObjectMemoryPool;
    std::string::string((string *)local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    unaff_EBX = local_10c;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_13c,0,(string *)local_15c,puVar4,paVar5,piVar6);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  this = (BFSpawnPoint *)
         (**(code **)(*ref2::world::mObjectMemoryPool + 0xc))
                   (ref2::world::mObjectMemoryPool,0x140,unaff_EBX,unaff_EBX);
  BFSpawnPoint::BFSpawnPoint(this,in_stack_00000004);
  return this;
}

