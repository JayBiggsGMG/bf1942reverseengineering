// Original: createEvent
// Cleaned: createEvent
// Address: 0x0812CED0


/* dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::createEvent(dice::bf::StreamableEvent
   const&) */

undefined4 * __thiscall
dice::bf::GameEventMakerMaker<dice::bf::ServerInfoEvent>::createEvent
          (GameEventMakerMaker<dice::bf::ServerInfoEvent> *this,StreamableEvent *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  Debug *unaff_EBX;
  undefined4 *puVar3;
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
    unaff_EBX = local_10c;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_13c,0,local_11c,puVar4,paVar5,piVar6);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  puVar1 = (undefined4 *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))
                     (GameEvent::mMemoryPool,0x3f,unaff_EBX,unaff_EBX);
  puVar1[2] = 0;
  *puVar1 = &PTR_getType_086c7a48;
  puVar3 = puVar1;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)param_1;
  *(StreamableEvent *)((int)puVar3 + 2) = param_1[2];
  puVar1[2] = 0;
  return puVar1;
}

