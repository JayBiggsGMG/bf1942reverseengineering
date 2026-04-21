// Original: setComponent
// Cleaned: setComponent
// Address: 0x0816D3A0


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::setComponent(unsigned int,
   dice::ref2::IBase*) */

undefined4 __regparm3
dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::setComponent
          (uint param_1,IBase *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_0000000c;
  undefined1 *puVar6;
  undefined1 local_3c [4];
  int *local_38;
  pair local_2c [28];
  
  piVar3 = (int *)0x0;
  if (in_stack_0000000c != (int *)0x0) {
    param_1 = (**(code **)(*in_stack_0000000c + 8))();
    piVar3 = (int *)param_1;
  }
  uVar5 = (ulonglong)param_1;
  if (piVar3 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  uVar4 = (undefined4)(uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  if (in_stack_00000008 == bf::ai::IID_IAIObject) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = (int *)in_stack_00000004[0x16];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        in_stack_00000004[0x16] = 0;
      }
      in_stack_00000004[0x16] = 0;
    }
    else {
      uVar1 = uVar4;
      iVar2 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = (int *)in_stack_00000004[0x16];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,uVar4,uVar1);
        in_stack_00000004[0x16] = 0;
      }
      in_stack_00000004[0x16] = iVar2;
    }
  }
  else if (in_stack_00000008 == io::IID_INetworkable) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = (int *)in_stack_00000004[0x1a];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        in_stack_00000004[0x1a] = 0;
      }
      in_stack_00000004[0x1a] = 0;
    }
    else {
      uVar4 = uVar1;
      iVar2 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = (int *)in_stack_00000004[0x1a];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,uVar1,uVar4);
        in_stack_00000004[0x1a] = 0;
      }
      in_stack_00000004[0x1a] = iVar2;
    }
  }
  else if (in_stack_00000008 == IID_IResponsePhysics) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = (int *)in_stack_00000004[0x19];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        in_stack_00000004[0x19] = 0;
      }
      in_stack_00000004[0x19] = 0;
    }
    else {
      uVar4 = uVar1;
      iVar2 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = (int *)in_stack_00000004[0x19];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,uVar1,uVar4);
        in_stack_00000004[0x19] = 0;
      }
      in_stack_00000004[0x19] = iVar2;
    }
  }
  else if (in_stack_00000008 == geom::IID_IGeometry) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = (int *)in_stack_00000004[0x17];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        in_stack_00000004[0x17] = 0;
      }
      in_stack_00000004[0x17] = 0;
      iVar2 = *in_stack_00000004;
    }
    else {
      uVar4 = uVar1;
      iVar2 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = (int *)in_stack_00000004[0x17];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,uVar1,uVar4);
        in_stack_00000004[0x17] = 0;
      }
      in_stack_00000004[0x17] = iVar2;
      iVar2 = *in_stack_00000004;
    }
    (**(code **)(iVar2 + 0x2c))();
    (**(code **)(*in_stack_00000004 + 0x2c))();
  }
  else if (in_stack_0000000c == (int *)0x0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::erase((uint *)(in_stack_00000004 + 0x2e));
  }
  else {
    piVar3 = in_stack_00000004 + 0x2e;
    puVar6 = local_3c;
    local_38 = in_stack_0000000c;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::insert_unique(local_2c);
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))(local_38,piVar3,puVar6);
    }
  }
  if (in_stack_0000000c != (int *)0x0) {
    (**(code **)*in_stack_0000000c)();
  }
  return 1;
}

