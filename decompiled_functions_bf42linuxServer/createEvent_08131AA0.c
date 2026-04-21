// Original: createEvent
// Cleaned: createEvent
// Address: 0x08131AA0


/* dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::createEvent() */

void dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::createEvent(void)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined1 *puVar2;
  allocator *paVar3;
  int *piVar4;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    piVar4 = GameEvent::mMemoryPool;
    std::string::string(local_10c,"",local_11c);
    paVar3 = local_13c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar3);
    ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c,puVar2,paVar3,piVar4);
    std::operator<<(local_ec,"mem err");
    ref2::Debug::~Debug(local_fc);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_10c);
    in_ECX = extraout_ECX;
  }
  puVar1 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x2b,in_ECX,in_ECX);
  *puVar1 = &PTR_getType_086c8308;
  *(undefined4 *)((int)puVar1 + 0x13) = 0;
  *(undefined4 *)((int)puVar1 + 0x17) = 0;
  *(undefined4 *)((int)puVar1 + 0x1b) = 0;
  *(undefined4 *)((int)puVar1 + 0x1f) = 0;
  *(undefined4 *)((int)puVar1 + 0x23) = 0;
  *(undefined4 *)((int)puVar1 + 0x27) = 0;
  puVar1[2] = 0;
  return;
}

