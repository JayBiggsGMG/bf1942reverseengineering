// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812DD20


/* dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

undefined4 * __regparm3
dice::bf::GameEventMakerMaker<dice::bf::WelcomeMsgEvent>::createEvent(StreamableEvent *param_1)

{
  undefined4 *__dest;
  Debug *unaff_EBX;
  void *in_stack_00000008;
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
  __dest = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))
                     (GameEvent::mMemoryPool,0x54,unaff_EBX,unaff_EBX);
  __dest[2] = 0;
  *__dest = &PTR_getType_086c7b88;
  memcpy(__dest,in_stack_00000008,0x54);
  __dest[2] = 0;
  return __dest;
}

