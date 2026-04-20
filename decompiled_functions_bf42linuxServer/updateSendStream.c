// Original: updateSendStream
// Cleaned: updateSendStream
// Address: 0x0814DF30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::PBFragmentManager::updateSendStream() */

PBFragmentEvent * __thiscall dice::bf::PBFragmentManager::updateSendStream(PBFragmentManager *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  PBFragmentEvent *this_00;
  longdouble lVar5;
  undefined1 *puVar6;
  uint in_stack_fffffe8c;
  allocator *paVar7;
  undefined4 uVar8;
  int local_164;
  string local_15c [16];
  _List_node *local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c;
  
  iVar3 = std::
          __distance<std::_List_iterator<dice::bf::PBFragment,dice::bf::PBFragment_const&,dice::bf::PBFragment_const*>>
                    (**(undefined4 **)this,*(undefined4 **)this,in_stack_fffffe8c & 0xffff0000);
  this_00 = (PBFragmentEvent *)0x0;
  if (iVar3 != 0) {
    lVar5 = (longdouble)ref2::io::System::getExactTime();
    if ((longdouble)_DAT_0866e4d8 <= lVar5 - (longdouble)*(double *)(this + 0x18)) {
      *(double *)(this + 0x18) = (double)lVar5;
      iVar3 = **(int **)this;
      iVar1 = *(int *)(iVar3 + 0x14);
      iVar4 = *(int *)(iVar3 + 0x10) - iVar1;
      local_164 = 0x80;
      if (iVar4 < 0x80) {
        local_164 = iVar4;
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
      this_00 = (PBFragmentEvent *)
                (**(code **)(*GameEvent::mMemoryPool + 0xc))
                          (GameEvent::mMemoryPool,0x95,iVar4,iVar4);
      PBFragmentEvent::PBFragmentEvent
                (this_00,(PBFragment *)(iVar3 + 8),*(int *)(iVar3 + 0x14),local_164,iVar1 == 0);
      local_164 = local_164 + *(int *)(iVar3 + 0x14);
      *(int *)(iVar3 + 0x14) = local_164;
      if (local_164 == *(int *)(iVar3 + 0x10)) {
        if (*(void **)(iVar3 + 8) != (void *)0x0) {
          operator_delete__(*(void **)(iVar3 + 8));
        }
        local_14c[0] = (_List_node *)**(undefined4 **)this;
        iVar3 = *(int *)local_14c[0];
        piVar2 = *(int **)(local_14c[0] + 4);
        *(int **)(iVar3 + 4) = piVar2;
        *piVar2 = iVar3;
        std::
        __simple_alloc<std::_List_node<dice::bf::PBFragment>,std::__default_alloc_template<true,0>>
        ::deallocate(local_14c[0],1);
      }
    }
    else {
      this_00 = (PBFragmentEvent *)0x0;
    }
  }
  return this_00;
}

