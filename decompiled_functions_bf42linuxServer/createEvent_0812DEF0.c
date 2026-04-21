// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812DEF0


/* dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

undefined4 * __regparm3
dice::bf::GameEventMakerMaker<dice::bf::ChallengeResponseEvent>::createEvent
          (StreamableEvent *param_1)

{
  undefined4 *__dest;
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
    ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c);
    std::operator<<(local_ec,"mem err");
    ref2::Debug::~Debug(local_fc);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    param_1 = (StreamableEvent *)std::string::~string(local_10c);
  }
  __dest = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x87,param_1,param_1)
  ;
  __dest[2] = 0;
  *__dest = &PTR_getType_086c7c08;
  memcpy(__dest,in_stack_00000008,0x87);
  __dest[2] = 0;
  return __dest;
}

