// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812D420


/* dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

void __regparm3
dice::bf::GameEventMakerMaker<dice::bf::ReqScoutCameraEvent>::createEvent(StreamableEvent *param_1)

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
                     (GameEvent::mMemoryPool,0xf,unaff_EBX,unaff_EBX);
  puVar1[2] = 0;
  *puVar1 = &PTR_getType_086c7b08;
  *puVar1 = *in_stack_00000008;
  puVar1[1] = in_stack_00000008[1];
  puVar1[2] = in_stack_00000008[2];
  *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(in_stack_00000008 + 3);
  *(undefined1 *)((int)puVar1 + 0xe) = *(undefined1 *)((int)in_stack_00000008 + 0xe);
  puVar1[2] = 0;
  return;
}

