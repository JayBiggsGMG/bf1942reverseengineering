// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812E5F0


/* dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::createEvent(dice::bf::StreamableEvent const&)
    */

void __regparm3
dice::bf::GameEventMakerMaker<dice::bf::VoteEvent>::createEvent(StreamableEvent *param_1)

{
  undefined4 *puVar1;
  Debug *unaff_EBX;
  undefined4 *in_stack_00000008;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    unaff_EBX = local_10c;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  puVar1 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))
                     (GameEvent::mMemoryPool,0x1d,unaff_EBX,unaff_EBX);
  puVar1[2] = 0;
  *puVar1 = &PTR_getType_086c7d08;
  *puVar1 = *in_stack_00000008;
  puVar1[1] = in_stack_00000008[1];
  puVar1[2] = in_stack_00000008[2];
  puVar1[3] = in_stack_00000008[3];
  puVar1[4] = in_stack_00000008[4];
  puVar1[5] = in_stack_00000008[5];
  puVar1[6] = in_stack_00000008[6];
  *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(in_stack_00000008 + 7);
  puVar1[2] = 0;
  return;
}

