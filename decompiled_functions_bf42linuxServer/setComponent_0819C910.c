// Original: setComponent
// Cleaned: setComponent
// Address: 0x0819C910


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setComponent(unsigned int,
   dice::ref2::IBase*) */

undefined4 __regparm3
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setComponent
          (uint param_1,IBase *param_2)

{
  int iVar1;
  int *piVar2;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_0000000c;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 local_3c [4];
  int *local_38;
  pair local_2c [28];
  
  piVar2 = (int *)0x0;
  if (in_stack_0000000c != (int *)0x0) {
    param_1 = (**(code **)(*in_stack_0000000c + 8))();
    piVar2 = (int *)param_1;
  }
  if (piVar2 != (int *)0x0) {
    param_1 = (**(code **)(*piVar2 + 0xc))(piVar2);
  }
  if (in_stack_00000008 == bf::ai::IID_IAIObject) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar2 = (int *)in_stack_00000004[0x16];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
        in_stack_00000004[0x16] = 0;
      }
      in_stack_00000004[0x16] = 0;
    }
    else {
      piVar4 = (int *)param_1;
      iVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar2 = (int *)in_stack_00000004[0x16];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2,in_stack_00000008,param_1,piVar4);
        in_stack_00000004[0x16] = 0;
      }
      in_stack_00000004[0x16] = iVar1;
    }
  }
  else if (in_stack_00000008 == io::IID_INetworkable) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar2 = (int *)in_stack_00000004[0x1a];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
        in_stack_00000004[0x1a] = 0;
      }
      in_stack_00000004[0x1a] = 0;
    }
    else {
      piVar4 = (int *)param_1;
      iVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar2 = (int *)in_stack_00000004[0x1a];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2,in_stack_00000008,param_1,piVar4);
        in_stack_00000004[0x1a] = 0;
      }
      in_stack_00000004[0x1a] = iVar1;
    }
  }
  else if (in_stack_00000008 == IID_IResponsePhysics) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar2 = (int *)in_stack_00000004[0x19];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
        in_stack_00000004[0x19] = 0;
      }
      in_stack_00000004[0x19] = 0;
    }
    else {
      piVar4 = (int *)param_1;
      iVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar2 = (int *)in_stack_00000004[0x19];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2,in_stack_00000008,param_1,piVar4);
        in_stack_00000004[0x19] = 0;
      }
      in_stack_00000004[0x19] = iVar1;
    }
  }
  else if (in_stack_00000008 == geom::IID_IGeometry) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar2 = (int *)in_stack_00000004[0x17];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
        in_stack_00000004[0x17] = 0;
      }
      in_stack_00000004[0x17] = 0;
      iVar1 = *in_stack_00000004;
    }
    else {
      piVar4 = (int *)param_1;
      iVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar2 = (int *)in_stack_00000004[0x17];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2,in_stack_00000008,param_1,piVar4);
        in_stack_00000004[0x17] = 0;
      }
      in_stack_00000004[0x17] = iVar1;
      iVar1 = *in_stack_00000004;
    }
    (**(code **)(iVar1 + 0x2c))();
    (**(code **)(*in_stack_00000004 + 0x2c))();
  }
  else if (in_stack_0000000c == (int *)0x0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::erase((uint *)(in_stack_00000004 + 0x2e));
  }
  else {
    puVar3 = local_3c;
    piVar2 = in_stack_00000004 + 0x2e;
    local_38 = in_stack_0000000c;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::insert_unique(local_2c);
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))(local_38,piVar2,puVar3,in_stack_00000008);
    }
  }
  if (in_stack_0000000c != (int *)0x0) {
    (**(code **)*in_stack_0000000c)();
  }
  return 1;
}

