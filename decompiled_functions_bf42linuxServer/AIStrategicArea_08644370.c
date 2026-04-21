// Original: ~AIStrategicArea
// Cleaned: AIStrategicArea
// Address: 0x08644370


/* dice::bf::ai::AIStrategicArea::~AIStrategicArea() */

void __thiscall dice::bf::ai::AIStrategicArea::~AIStrategicArea(AIStrategicArea *this)

{
  int iVar1;
  int iVar2;
  _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *p_Var3;
  int *piVar4;
  _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
  *p_Var5;
  _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
  *p_Var6;
  int *piVar7;
  int *piVar8;
  _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
  *p_Var9;
  _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
  *p_Var10;
  _List_base<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>> *this_00
  ;
  
  *(undefined ***)this = &PTR__AIStrategicArea_08710968;
  if (*(void **)(this + 0x114) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x114));
  }
  if (*(void **)(this + 0x158) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x158));
  }
  if (*(void **)(this + 0x15c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x15c));
  }
  p_Var3 = *(_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
             **)(this + 0x164);
  if (p_Var3 != (_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                 *)0x0) {
    p_Var6 = p_Var3 + *(int *)(p_Var3 + -4) * 4;
    while (p_Var3 != p_Var6) {
      p_Var6 = p_Var6 + -4;
      std::
      _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
      ::clear(p_Var6);
      std::__default_alloc_template<true,0>::deallocate(*(void **)p_Var6,0x10);
      p_Var3 = *(_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                 **)(this + 0x164);
    }
    operator_delete__(p_Var3 + -4);
  }
  p_Var3 = *(_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
             **)(this + 0x168);
  if (p_Var3 != (_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                 *)0x0) {
    p_Var6 = p_Var3 + *(int *)(p_Var3 + -4) * 4;
    while (p_Var3 != p_Var6) {
      p_Var6 = p_Var6 + -4;
      std::
      _List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
      ::clear(p_Var6);
      std::__default_alloc_template<true,0>::deallocate(*(void **)p_Var6,0x10);
      p_Var3 = *(_List_base<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
                 **)(this + 0x168);
    }
    operator_delete__(p_Var3 + -4);
  }
  piVar4 = *(int **)(this + 0x16c);
  if (piVar4 != (int *)0x0) {
    piVar8 = piVar4 + piVar4[-1] * 3;
    while (piVar4 != piVar8) {
      piVar7 = piVar8 + -3;
      if (piVar8[-2] != 0) {
        std::
        _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
        ::_M_erase(*(_Rb_tree_node **)(*piVar7 + 4));
        *(int *)(*piVar7 + 8) = *piVar7;
        *(undefined4 *)(*piVar7 + 4) = 0;
        *(int *)(*piVar7 + 0xc) = *piVar7;
        piVar8[-2] = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::__default_alloc_template<true,0>>
      ::deallocate((_Rb_tree_node *)*piVar7,1);
      piVar8 = piVar7;
      piVar4 = *(int **)(this + 0x16c);
    }
    operator_delete__(piVar4 + -1);
  }
  piVar4 = *(int **)(this + 0x170);
  if (piVar4 != (int *)0x0) {
    piVar8 = piVar4 + piVar4[-1] * 3;
    while (piVar4 != piVar8) {
      piVar7 = piVar8 + -3;
      if (piVar8[-2] != 0) {
        std::
        _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
        ::_M_erase(*(_Rb_tree_node **)(*piVar7 + 4));
        *(int *)(*piVar7 + 8) = *piVar7;
        *(undefined4 *)(*piVar7 + 4) = 0;
        *(int *)(*piVar7 + 0xc) = *piVar7;
        piVar8[-2] = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::__default_alloc_template<true,0>>
      ::deallocate((_Rb_tree_node *)*piVar7,1);
      piVar8 = piVar7;
      piVar4 = *(int **)(this + 0x170);
    }
    operator_delete__(piVar4 + -1);
  }
  p_Var5 = *(_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
             **)(this + 0x174);
  if (p_Var5 != (_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                 *)0x0) {
    p_Var10 = p_Var5 + *(int *)(p_Var5 + -4) * 0xc;
    while (p_Var5 != p_Var10) {
      p_Var9 = p_Var10 + -0xc;
      if (*(int *)(p_Var10 + -8) != 0) {
        std::
        _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
        ::_M_erase(p_Var9,*(_Rb_tree_node **)(*(int *)p_Var9 + 4));
        *(int *)(*(int *)p_Var9 + 8) = *(int *)p_Var9;
        *(undefined4 *)(*(int *)p_Var9 + 4) = 0;
        *(int *)(*(int *)p_Var9 + 0xc) = *(int *)p_Var9;
        *(undefined4 *)(p_Var10 + -8) = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::__default_alloc_template<true,0>>
      ::deallocate(*(_Rb_tree_node **)p_Var9,1);
      p_Var10 = p_Var9;
      p_Var5 = *(_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                 **)(this + 0x174);
    }
    operator_delete__(p_Var5 + -4);
  }
  p_Var5 = *(_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
             **)(this + 0x178);
  if (p_Var5 != (_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                 *)0x0) {
    p_Var10 = p_Var5 + *(int *)(p_Var5 + -4) * 0xc;
    while (p_Var5 != p_Var10) {
      p_Var9 = p_Var10 + -0xc;
      if (*(int *)(p_Var10 + -8) != 0) {
        std::
        _Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
        ::_M_erase(p_Var9,*(_Rb_tree_node **)(*(int *)p_Var9 + 4));
        *(int *)(*(int *)p_Var9 + 8) = *(int *)p_Var9;
        *(undefined4 *)(*(int *)p_Var9 + 4) = 0;
        *(int *)(*(int *)p_Var9 + 0xc) = *(int *)p_Var9;
        *(undefined4 *)(p_Var10 + -8) = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::__default_alloc_template<true,0>>
      ::deallocate(*(_Rb_tree_node **)p_Var9,1);
      p_Var10 = p_Var9;
      p_Var5 = *(_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,float>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,float>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
                 **)(this + 0x178);
    }
    operator_delete__(p_Var5 + -4);
  }
  if (this != (AIStrategicArea *)0xfffffe84) {
    this_00 = (_List_base<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
               *)(this + 0x184);
    while ((_List_base<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
            *)(this + 0x17c) != this_00) {
      this_00 = this_00 + -4;
      std::_List_base<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
      ::clear(this_00);
      std::__default_alloc_template<true,0>::deallocate(*(void **)this_00,0x14);
    }
  }
  std::__simple_alloc<dice::bf::ai::AILandingZone*,std::__default_alloc_template<true,0>>::
  deallocate(*(AILandingZone ***)(this + 0x144),
             *(int *)(this + 0x14c) - (int)*(AILandingZone ***)(this + 0x144) >> 2);
  iVar2 = *(int *)(this + 0x130);
  LOCK();
  piVar4 = (int *)(iVar2 + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
  deallocate(*(AIStrategicObject ***)(this + 0x124),
             *(int *)(this + 300) - (int)*(AIStrategicObject ***)(this + 0x124) >> 2);
  std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
  deallocate(*(AIStrategicObject ***)(this + 0x118),
             *(int *)(this + 0x120) - (int)*(AIStrategicObject ***)(this + 0x118) >> 2);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x108));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x108),0xc);
  AIStrategicObject::~AIStrategicObject((AIStrategicObject *)this);
  operator_delete(this);
  return;
}

