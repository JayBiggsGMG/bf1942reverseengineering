// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812EC50


/* dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::createEvent() */

void dice::bf::GameEventMakerMaker<dice::bf::TriggerObjectSpawnerEvent>::createEvent(void)

{
  undefined4 *puVar1;
  Debug *unaff_EBX;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_10c,"",local_11c);
    std::string::string((string *)local_12c,"",local_13c);
    unaff_EBX = local_fc;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_12c,0,local_10c);
    std::operator<<(local_ec,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_10c);
  }
  puVar1 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))
                     (GameEvent::mMemoryPool,0x10,unaff_EBX,unaff_EBX);
  *puVar1 = &PTR_getType_086c7d88;
  puVar1[2] = 0;
  return;
}

