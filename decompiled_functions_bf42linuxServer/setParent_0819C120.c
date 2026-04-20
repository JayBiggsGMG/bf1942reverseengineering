// Original: setParent
// Cleaned: setParent
// Address: 0x0819C120


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setParent(dice::ref2::world::ICompositeObject*)
    */

void __regparm2
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setParent
          (ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined1 *puVar4;
  allocator *paVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = (int *)in_stack_00000004[0x14];
  if (in_stack_00000008 != piVar1) {
    if ((piVar1 != (int *)0x0) && (in_stack_00000008 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x84))(in_stack_00000004[0x14]);
      in_EDX = extraout_EDX;
    }
    in_stack_00000004[0x14] = (int)in_stack_00000008;
    in_stack_00000004[0x15] = 0;
    if (in_stack_00000008 == (int *)0x0) {
      uVar3 = 0;
      if ((undefined4 *)in_stack_00000004[0x37] == &identityTrans) {
        std::string::string((string *)local_11c,"",local_12c);
        paVar5 = local_14c;
        puVar4 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar5);
        Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar4,paVar5,in_EDX);
        std::operator<<(local_fc,"Should not free &identyTrans to mMat4MemoryPool");
        uVar3 = 0xffffffff;
        Debug::~Debug(local_10c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_11c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
      }
      (**(code **)(*mMat4MemoryPool + 0x10))(mMat4MemoryPool,in_stack_00000004[0x37],uVar3,uVar3);
      in_stack_00000004[0x37] = (int)&identityTrans;
      in_stack_00000004[1] = in_stack_00000004[1] | 0x2000000;
    }
    else {
      iVar2 = (**(code **)(*mMat4MemoryPool + 0xc))(mMat4MemoryPool,0x40);
      in_stack_00000004[0x37] = iVar2;
      in_stack_00000004[1] = in_stack_00000004[1] & 0xfdffffff;
    }
    (**(code **)(*in_stack_00000004 + 0x94))();
  }
  return;
}

