// Original: createEvent
// Cleaned: createEvent
// Address: 0x081319A0


/* dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

void __regparm3
dice::bf::GameEventMakerMaker<dice::bf::CreateMultipleObjectsEvent>::createEvent
          (StreamableEvent *param_1)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 *in_stack_00000008;
  undefined1 *puVar2;
  allocator *paVar3;
  int *piVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    piVar4 = GameEvent::mMemoryPool;
    std::string::string(local_11c,"",local_12c);
    paVar3 = local_14c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,piVar4);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
    in_ECX = extraout_ECX;
  }
  puVar1 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x16,in_ECX,in_ECX);
  puVar1[2] = 0;
  *puVar1 = &PTR_getType_086c82c8;
  *puVar1 = *in_stack_00000008;
  puVar1[1] = in_stack_00000008[1];
  puVar1[2] = in_stack_00000008[2];
  puVar1[3] = in_stack_00000008[3];
  puVar1[4] = in_stack_00000008[4];
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(in_stack_00000008 + 5);
  puVar1[2] = 0;
  return;
}

