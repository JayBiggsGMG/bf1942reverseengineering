// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812D980


/* dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

undefined4 * __regparm3
dice::bf::GameEventMakerMaker<dice::bf::SetPlayerNameEvent>::createEvent(StreamableEvent *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  Debug *unaff_EBX;
  undefined4 *puVar3;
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
                     (GameEvent::mMemoryPool,0x32,unaff_EBX,unaff_EBX);
  puVar1[2] = 0;
  *puVar1 = &PTR_getType_086c7b48;
  puVar3 = puVar1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *in_stack_00000008;
    in_stack_00000008 = in_stack_00000008 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)in_stack_00000008;
  puVar1[2] = 0;
  return puVar1;
}

