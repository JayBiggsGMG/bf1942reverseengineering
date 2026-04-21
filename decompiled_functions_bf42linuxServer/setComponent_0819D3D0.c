// Original: setComponent
// Cleaned: setComponent
// Address: 0x0819D3D0


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::setComponent(unsigned int,
   dice::ref2::IBase*) */

undefined4 __regparm3
dice::ref2::world::BObject<dice::ref2::world::IObject>::setComponent(uint param_1,IBase *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  BObject<dice::ref2::world::IObject> *in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_0000000c;
  BObject<dice::ref2::world::IObject> *pBVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 local_3c [4];
  int *local_38;
  pair local_2c [28];
  
  piVar3 = (int *)0x0;
  if (in_stack_0000000c != (int *)0x0) {
    param_1 = (**(code **)(*in_stack_0000000c + 8))();
    piVar3 = (int *)param_1;
  }
  if (piVar3 != (int *)0x0) {
    param_1 = (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  if (in_stack_00000008 == bf::ai::IID_IAIObject) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = *(int **)(in_stack_00000004 + 0x58);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(in_stack_00000004 + 0x58) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x58) = 0;
    }
    else {
      piVar6 = (int *)param_1;
      uVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = *(int **)(in_stack_00000004 + 0x58);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,param_1,piVar6);
        *(undefined4 *)(in_stack_00000004 + 0x58) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x58) = uVar1;
    }
  }
  else if (in_stack_00000008 == io::IID_INetworkable) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = *(int **)(in_stack_00000004 + 0x68);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(in_stack_00000004 + 0x68) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x68) = 0;
    }
    else {
      piVar6 = (int *)param_1;
      uVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = *(int **)(in_stack_00000004 + 0x68);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,param_1,piVar6);
        *(undefined4 *)(in_stack_00000004 + 0x68) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x68) = uVar1;
    }
  }
  else if (in_stack_00000008 == IID_IResponsePhysics) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = *(int **)(in_stack_00000004 + 100);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(in_stack_00000004 + 100) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 100) = 0;
    }
    else {
      piVar6 = (int *)param_1;
      uVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = *(int **)(in_stack_00000004 + 100);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,param_1,piVar6);
        *(undefined4 *)(in_stack_00000004 + 100) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 100) = uVar1;
    }
  }
  else if (in_stack_00000008 == geom::IID_IGeometry) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = *(int **)(in_stack_00000004 + 0x5c);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(in_stack_00000004 + 0x5c) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x5c) = 0;
      iVar2 = *(int *)in_stack_00000004;
    }
    else {
      piVar6 = (int *)param_1;
      uVar1 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = *(int **)(in_stack_00000004 + 0x5c);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,in_stack_00000008,param_1,piVar6);
        *(undefined4 *)(in_stack_00000004 + 0x5c) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x5c) = uVar1;
      iVar2 = *(int *)in_stack_00000004;
    }
    (**(code **)(iVar2 + 0x2c))();
    boundingRadiusWasUpdated(in_stack_00000004);
  }
  else if (in_stack_0000000c == (int *)0x0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::erase((uint *)(in_stack_00000004 + 0xb8));
  }
  else {
    puVar5 = local_3c;
    pBVar4 = in_stack_00000004 + 0xb8;
    local_38 = in_stack_0000000c;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::insert_unique(local_2c);
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))(local_38,pBVar4,puVar5,in_stack_00000008);
    }
  }
  if (in_stack_0000000c != (int *)0x0) {
    (**(code **)*in_stack_0000000c)();
  }
  return 1;
}

