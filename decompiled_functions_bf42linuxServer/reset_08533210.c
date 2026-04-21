// Original: reset
// Cleaned: reset
// Address: 0x08533210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::reset() */

void __thiscall dice::bf::ai::BotMain::reset(BotMain *this)

{
  int *piVar1;
  VisionMemoryObject *this_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  FireObject *this_01;
  pair *ppVar4;
  int iVar5;
  uint uVar6;
  longdouble lVar7;
  longdouble lVar8;
  uint uVar9;
  _Rb_tree_base_iterator *in_stack_fffffe90;
  _Rb_tree_base_iterator *this_02;
  undefined4 *local_15c [4];
  int local_14c;
  
  piVar1 = *(int **)(this + 0x74);
  this[0x1ec] = (BotMain)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(this + 0x74) = 0;
    this[0x14] = (BotMain)0x1;
  }
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x84));
  this[0x8c] = (BotMain)0xff;
  uninitAllBehaviours(this);
  resetPathfinding(this);
  if (*(int *)(this + 0xb4) != 0) {
    in_stack_fffffe90 = (_Rb_tree_base_iterator *)this;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xb0) + 4));
    *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
    *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
    *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
    *(undefined4 *)(this + 0xb4) = 0;
  }
  this_02 = (_Rb_tree_base_iterator *)local_15c;
  local_15c[0] = *(undefined4 **)(*(int *)(this + 0xbc) + 8);
  iVar5 = *(int *)(this + 0xbc);
  local_14c = iVar5;
  if (local_15c[0] != (undefined4 *)iVar5) {
    do {
      this_00 = *(VisionMemoryObject **)((int)local_15c[0] + 0x14);
      if (this_00 != (VisionMemoryObject *)0x0) {
        VisionMemoryObject::~VisionMemoryObject(this_00);
        operator_delete(this_00);
      }
      std::_Rb_tree_base_iterator::_M_increment(this_02);
      iVar5 = *(int *)(this + 0xbc);
      local_14c = iVar5;
    } while (local_15c[0] != (undefined4 *)iVar5);
  }
  local_14c = iVar5;
  if (*(int *)(this + 0xc0) != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
    ::_M_erase((_Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
                *)(this + 0xbc),*(_Rb_tree_node **)(iVar5 + 4));
    *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
    *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
    *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
    *(undefined4 *)(this + 0xc0) = 0;
    iVar5 = *(int *)(this + 0xbc);
    in_stack_fffffe90 = this_02;
  }
  *(int *)(this + 200) = iVar5;
  local_15c[0] = (undefined4 *)iVar5;
  std::
  _List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>::
  clear((_List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
         *)(this + 0xcc));
  puVar3 = *(undefined4 **)(this + 0x11c);
  local_15c[0] = puVar3;
  for (puVar2 = (undefined4 *)**(undefined4 **)(this + 0x11c); puVar2 != puVar3;
      puVar2 = (undefined4 *)*puVar2) {
    this_01 = (FireObject *)puVar2[2];
    if (this_01 != (FireObject *)0x0) {
      FireObject::~FireObject(this_01);
      MemoryPool::deallocate((MemoryPool *)FireObject::s_pool,this_01,0x28);
    }
  }
  std::
  _List_base<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  ::clear((_List_base<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
           *)(this + 0x11c));
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x13c));
  uVar9 = *(uint *)(this + 0x100);
  iVar5 = *(int *)(this + 0x104);
  uVar6 = iVar5 - uVar9;
  ppVar4 = std::__copy<std::pair<float,unsigned_int>*,std::pair<float,unsigned_int>*>
                     (iVar5,iVar5,uVar9,(uint)in_stack_fffffe90 & 0xffff0000);
  std::
  __destroy_aux<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>>
            (ppVar4,*(undefined4 *)(this + 0x104),uVar9 & 0xffff0000);
  piVar1 = IAITimer::instance;
  *(uint *)(this + 0x104) = *(int *)(this + 0x104) - (uVar6 & 0xfffffff8);
  lVar7 = (longdouble)(**(code **)(*piVar1 + 8))(piVar1);
  lVar8 = (longdouble)_DAT_086a2d40;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(double *)(this + 0xf8) = (double)(lVar7 - lVar8);
  return;
}

