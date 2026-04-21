// Original: save
// Cleaned: save
// Address: 0x081963D0


/* dice::ref2::world::BinTreeCuller::save(std::string const&) */

undefined4 __thiscall dice::ref2::world::BinTreeCuller::save(BinTreeCuller *this,string *param_1)

{
  int iVar1;
  void *__buf;
  uint *__n;
  void *pvVar2;
  uint uVar3;
  size_t __n_00;
  undefined4 uVar4;
  uint *puVar5;
  uint *extraout_EDX;
  uint *__n_01;
  BinTreeCuller *pBVar6;
  undefined4 *puVar7;
  IObject *pIVar8;
  size_t sVar9;
  uint *puVar10;
  size_t sVar11;
  BinTreeCuller *pBVar12;
  int local_1bc;
  uint *local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_17c;
  uint local_178;
  int local_174;
  uint *local_16c;
  uint *local_168;
  int local_164;
  IObjectTemplate *local_15c;
  IObject *local_158;
  _Rb_tree_node *local_14c [4];
  _Rb_tree_node *local_13c;
  uint local_138;
  int local_134;
  BinTreeCuller *local_2c;
  
  local_2c = (BinTreeCuller *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,param_1,0,2,0);
  uVar4 = 0;
  if (local_2c != (BinTreeCuller *)0x0) {
    puVar7 = &versionStr;
    sVar9 = __n_00;
    sVar11 = __n_00;
    io::write((int)local_2c,&versionStr,__n_00);
    (**(code **)(*(int *)this + 0x20))(this,puVar7,sVar9,sVar11);
    local_16c = (uint *)0x0;
    local_168 = (uint *)0x0;
    local_164 = 0;
    (**(code **)(*(int *)this + 0x28))(this,&local_16c);
    local_15c = (IObjectTemplate *)0x0;
    local_15c = (IObjectTemplate *)std::__default_alloc_template<true,0>::allocate(0x1c);
    local_158 = (IObject *)0x0;
    *(undefined4 *)local_15c = 0;
    local_1bc = 0;
    *(undefined4 *)(local_15c + 4) = 0;
    *(IObjectTemplate **)(local_15c + 8) = local_15c;
    *(IObjectTemplate **)(local_15c + 0xc) = local_15c;
    __n = local_16c;
    if (local_16c != local_168) {
      puVar5 = local_168;
      do {
        uVar3 = *__n;
        iVar1 = *(int *)(uVar3 + 0x4c);
        if ((iVar1 != 0) && ((*(byte *)(uVar3 + 7) & 2) != 0)) {
          local_1b0 = local_1bc;
          local_134 = local_1bc;
          local_174 = local_1bc;
          local_1b4 = uVar3;
          local_17c = iVar1;
          local_178 = uVar3;
          local_13c = (_Rb_tree_node *)iVar1;
          local_138 = uVar3;
          std::
          _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
          ::insert_equal((pair *)local_14c);
          puVar5 = local_168;
        }
        __n = __n + 1;
        local_1bc = local_1bc + 1;
      } while (__n != puVar5);
    }
    pBVar6 = local_2c;
    pIVar8 = local_158;
    puVar5 = __n;
    io::write((int)local_2c,local_158,(size_t)__n);
    local_14c[0] = *(_Rb_tree_node **)(local_15c + 8);
    local_1b8 = (uint *)0x0;
    if (local_14c[0] != (_Rb_tree_node *)local_15c) {
      do {
        pBVar6 = local_2c;
        puVar10 = *(uint **)(local_14c[0] + 0x14);
        __buf = *(void **)(local_14c[0] + 0x18);
        __n_01 = *(uint **)(local_14c[0] + 0x10);
        local_13c = (_Rb_tree_node *)local_15c;
        if (local_1b8 != __n_01) {
          local_1b8 = __n_01;
          pvVar2 = (void *)(**(code **)(*__n_01 + 0x14))(__n_01,pIVar8,__n,puVar5);
          io::write((int)pBVar6,pvVar2,(size_t)__n);
          pvVar2 = (void *)std::
                           _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
                           ::count(&local_15c);
          io::write((int)local_2c,pvVar2,(size_t)__n);
          __n_01 = extraout_EDX;
        }
        io::write((int)local_2c,__buf,(size_t)__n_01);
        pIVar8 = (IObject *)local_2c;
        saveObject((INonlinearStream *)this,(IObject *)local_2c);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_14c);
        pBVar6 = this;
        __n = puVar10;
        puVar5 = __n_01;
      } while (local_14c[0] != (_Rb_tree_node *)local_15c);
    }
    local_13c = (_Rb_tree_node *)local_15c;
    io::write((int)local_2c,&endOfFileStr,(size_t)local_15c);
    local_1bc = 0;
    if (*(int *)(this + 8) != 0) {
      saveTree(this,(INonlinearStream *)local_2c,*(Node **)(this + 8),&local_1bc);
    }
    if (local_158 != (IObject *)0x0) {
      std::
      _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
      ::_M_erase((_Rb_tree_node *)&local_15c);
      *(IObjectTemplate **)(local_15c + 8) = local_15c;
      *(undefined4 *)(local_15c + 4) = 0;
      *(IObjectTemplate **)(local_15c + 0xc) = local_15c;
      local_158 = (IObject *)0x0;
    }
    pBVar12 = pBVar6;
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::__default_alloc_template<true,0>>
    ::deallocate((_Rb_tree_node *)local_15c,1);
    uVar3 = local_164 - (int)local_16c >> 2;
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (local_16c,uVar3);
    if (local_2c != (BinTreeCuller *)0x0) {
      (**(code **)(*(int *)local_2c + 4))(local_2c,uVar3,pBVar6,pBVar12);
    }
    uVar4 = 1;
  }
  return uVar4;
}

