// Original: setTeamGeometry
// Cleaned: setTeamGeometry
// Address: 0x0828B420


/* dice::ref2::world::ControlPoint::setTeamGeometry() */

void __thiscall dice::ref2::world::ControlPoint::setTeamGeometry(ControlPoint *this)

{
  int iVar1;
  undefined4 extraout_ECX;
  int *piVar2;
  allocator *paVar3;
  undefined4 uVar4;
  allocator local_3c [16];
  int local_2c [7];
  int local_10;
  
  piVar2 = (int *)0x0;
  if (this != (ControlPoint *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject);
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x7c))(piVar2);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IAnimatedBundle), piVar2 != (int *)0x0))
  {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::find(&local_10);
    if (local_10 == *(int *)(*(int *)(this + 0x164) + 0x1e8)) {
      paVar3 = local_3c;
      uVar4 = extraout_ECX;
      std::string::string((string *)local_2c,"",paVar3);
      (**(code **)(*piVar2 + 0x1c))(piVar2,(string *)local_2c,paVar3,uVar4);
      LOCK();
      piVar2 = (int *)(local_2c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    else {
      (**(code **)(*piVar2 + 0x1c))(piVar2,local_10 + 0x14,this,this);
    }
  }
  return;
}

