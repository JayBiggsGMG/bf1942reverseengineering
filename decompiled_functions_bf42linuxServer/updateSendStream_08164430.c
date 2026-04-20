// Original: updateSendStream
// Cleaned: updateSendStream
// Address: 0x08164430


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::StringManager::updateSendStream() */

ChatFragmentEvent * __thiscall dice::bf::StringManager::updateSendStream(StringManager *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  ChatFragmentEvent *this_00;
  longdouble lVar5;
  undefined1 *puVar6;
  uint in_stack_fffffe8c;
  allocator *paVar7;
  undefined4 uVar8;
  int local_160;
  string local_15c [16];
  _List_node *local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c;
  
  iVar3 = std::
          __distance<std::_List_iterator<dice::bf::ChatMessage,dice::bf::ChatMessage_const&,dice::bf::ChatMessage_const*>>
                    (**(undefined4 **)this,*(undefined4 **)this,in_stack_fffffe8c & 0xffff0000);
  this_00 = (ChatFragmentEvent *)0x0;
  if (iVar3 != 0) {
    lVar5 = (longdouble)ref2::io::System::getExactTime();
    if ((longdouble)_DAT_08672750 <= lVar5 - (longdouble)*(double *)(this + 0x60)) {
      *(double *)(this + 0x60) = (double)lVar5;
      iVar3 = **(int **)this;
      iVar1 = *(int *)(iVar3 + 0x5c);
      iVar4 = *(int *)(iVar3 + 0x50) - iVar1;
      local_160 = 0xf;
      if (iVar4 < 0xf) {
        local_160 = iVar4;
      }
      local_2c = iVar3;
      if (GameEvent::mMemoryPool == (int *)0x0) {
        uVar8 = extraout_ECX;
        std::string::string(local_15c,"",(allocator *)local_14c);
        paVar7 = local_12c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar6,paVar7,uVar8);
        std::operator<<(local_10c,"mem err");
        ref2::Debug::~Debug(local_11c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        iVar4 = std::string::~string(local_15c);
      }
      this_00 = (ChatFragmentEvent *)
                (**(code **)(*GameEvent::mMemoryPool + 0xc))
                          (GameEvent::mMemoryPool,0x26,iVar4,iVar4);
      ChatFragmentEvent::ChatFragmentEvent
                (this_00,(ChatMessage *)(iVar3 + 8),*(int *)(iVar3 + 0x5c),local_160,iVar1 == 0);
      local_160 = local_160 + *(int *)(iVar3 + 0x5c);
      *(int *)(iVar3 + 0x5c) = local_160;
      if (local_160 == *(int *)(iVar3 + 0x50)) {
        local_14c[0] = (_List_node *)**(undefined4 **)this;
        iVar3 = *(int *)local_14c[0];
        piVar2 = *(int **)(local_14c[0] + 4);
        *piVar2 = iVar3;
        *(int **)(iVar3 + 4) = piVar2;
        std::
        __simple_alloc<std::_List_node<dice::bf::ChatMessage>,std::__default_alloc_template<true,0>>
        ::deallocate(local_14c[0],1);
      }
    }
    else {
      this_00 = (ChatFragmentEvent *)0x0;
    }
  }
  return this_00;
}

