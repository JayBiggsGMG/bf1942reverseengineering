// Original: WPAltitudePatrol
// Cleaned: WPAltitudePatrol
// Address: 0x0853CF50


/* dice::bf::ai::WPAltitudePatrol::WPAltitudePatrol(float, float, float, unsigned int,
   std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >&) */

void __thiscall
dice::bf::ai::WPAltitudePatrol::WPAltitudePatrol
          (WPAltitudePatrol *this,float param_1,float param_2,float param_3,uint param_4,
          list *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *local_2c;
  
  this[4] = (WPAltitudePatrol)0x1;
  this[5] = (WPAltitudePatrol)0x0;
  this[6] = (WPAltitudePatrol)0x0;
  *(undefined ***)this = &PTR__WPAltitudePatrol_0870b1c8;
  *(float *)(this + 8) = param_1;
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x10) = param_3;
  *(uint *)(this + 0x14) = param_4;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x18));
  local_2c = (int *)**(int **)param_5;
  if (local_2c != *(int **)param_5) {
    do {
      iVar1 = *(int *)(this + 0x18);
      piVar3 = (int *)std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                                ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                                 (this + 0x18),(Pos3 *)(local_2c + 2));
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)param_5);
  }
  return;
}

