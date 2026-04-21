// Original: WPMoveToBeachLanding
// Cleaned: WPMoveToBeachLanding
// Address: 0x0853EBE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPMoveToBeachLanding::WPMoveToBeachLanding(int, float, int, int,
   std::list<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3, int> > >&,
   dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::WPMoveToBeachLanding::WPMoveToBeachLanding
          (WPMoveToBeachLanding *this,int param_1,float param_2,int param_3,int param_4,
          list *param_5,Bot *param_6)

{
  AILandingZoneManager *this_00;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  float local_40;
  undefined4 local_3c [4];
  undefined4 local_2c;
  
  local_40 = _DAT_08679588;
  this[4] = (WPMoveToBeachLanding)0x1;
  this[5] = (WPMoveToBeachLanding)0x0;
  this[6] = (WPMoveToBeachLanding)0x0;
  *(undefined ***)this = &PTR__WPMoveToBeachLanding_0870b308;
  *(int *)(this + 8) = param_3;
  this[0xc] = (WPMoveToBeachLanding)0x0;
  if (param_2 <= local_40) {
  }
  else {
    local_40 = param_2;
  }
  *(float *)(this + 0x10) = local_40;
  this_00 = AILandingZoneManager::m_instance;
  *(int *)(this + 0x18) = param_4;
  iVar3 = param_4;
  uVar1 = AILandingZoneManager::getAILandingZone(this_00,param_1);
  *(undefined4 *)(this + 0x1c) = uVar1;
  uVar2 = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x20) + 4) = *(int *)(this + 0x20);
  local_3c[0] = **(undefined4 **)(this + 0x20);
  local_2c = local_3c[0];
  std::list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  _M_insert_dispatch<std::_List_iterator<std::pair<dice::ref2::Pos3,int>,std::pair<dice::ref2::Pos3,int>const&,std::pair<dice::ref2::Pos3,int>const*>>
            (this + 0x20,local_3c,**(undefined4 **)param_5,*(undefined4 **)param_5,
             uVar2 & 0xffffff00,param_1,param_4,iVar3);
  *(undefined4 *)(param_6 + 0x19c) = *(undefined4 *)(this + 0x1c);
  return;
}

