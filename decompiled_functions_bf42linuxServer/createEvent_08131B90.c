// Original: createEvent
// Cleaned: createEvent
// Address: 0x08131B90


/* dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

undefined4 * __regparm3
dice::bf::GameEventMakerMaker<dice::bf::CreateObjectEvent>::createEvent(StreamableEvent *param_1)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  undefined4 *in_stack_00000008;
  undefined1 *puVar4;
  allocator *paVar5;
  int *piVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    piVar6 = GameEvent::mMemoryPool;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar4,paVar5,piVar6);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
    in_ECX = extraout_ECX;
  }
  puVar1 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x2b,in_ECX,in_ECX);
  *puVar1 = &PTR_getType_086c8308;
  puVar1[2] = 0;
  *(undefined4 *)((int)puVar1 + 0x13) = 0;
  *(undefined4 *)((int)puVar1 + 0x17) = 0;
  *(undefined4 *)((int)puVar1 + 0x1b) = 0;
  *(undefined4 *)((int)puVar1 + 0x1f) = 0;
  *(undefined4 *)((int)puVar1 + 0x23) = 0;
  *(undefined4 *)((int)puVar1 + 0x27) = 0;
  puVar3 = puVar1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *in_stack_00000008;
    in_stack_00000008 = in_stack_00000008 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)in_stack_00000008;
  *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)in_stack_00000008 + 2);
  puVar1[2] = 0;
  return puVar1;
}

