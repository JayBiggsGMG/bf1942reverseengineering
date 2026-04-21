// Original: ~BotMain
// Cleaned: BotMain
// Address: 0x08526D00


/* dice::bf::ai::BotMain::~BotMain() */

void __thiscall dice::bf::ai::BotMain::~BotMain(BotMain *this)

{
  int *piVar1;
  BotMoralAdmin *this_00;
  BotMemory *this_01;
  BAPContext *this_02;
  AIPlayer *this_03;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *p_Var2;
  int iVar3;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *this_04;
  
  piVar1 = *(int **)(this + 0x7c);
  *(undefined ***)this = &PTR__BotMain_0870ac08;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(void **)(this + 0x70) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x70));
  }
  if (*(void **)(this + 0x60) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x60));
  }
  operator_delete(*(void **)(this + 0xec));
  operator_delete(*(void **)(this + 0xf0));
  this_00 = *(BotMoralAdmin **)(this + 0x80);
  if (this_00 != (BotMoralAdmin *)0x0) {
    BotMoralAdmin::~BotMoralAdmin(this_00);
    operator_delete(this_00);
  }
  this_01 = *(BotMemory **)(this + 0x4c);
  if (this_01 != (BotMemory *)0x0) {
    BotMemory::~BotMemory(this_01);
    operator_delete(this_01);
  }
  operator_delete(*(void **)(this + 4));
  piVar1 = *(int **)(this + 0x148);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(this + 0x14c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(this + 0x150);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(this + 0x154);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  this_02 = *(BAPContext **)(this + 8);
  if (this_02 != (BAPContext *)0x0) {
    BAPContext::~BAPContext(this_02);
    operator_delete(this_02);
  }
  AIPlayer::removePlayerFromGame();
  this_03 = *(AIPlayer **)(this + 0xa0);
  if (this_03 != (AIPlayer *)0x0) {
    AIPlayer::~AIPlayer(this_03);
    operator_delete(this_03);
  }
  operator_delete(*(void **)(this + 0x1c0));
  std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IAIObject ***)(this + 0x214),
             *(int *)(this + 0x21c) - (int)*(IAIObject ***)(this + 0x214) >> 2);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1c8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c8),0xc);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x1b0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1b0),0x14);
  if (*(int *)(this + 0x18c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>>
                *)(this + 0x188),*(_Rb_tree_node **)(*(int *)(this + 0x188) + 4));
    *(int *)(*(int *)(this + 0x188) + 8) = *(int *)(this + 0x188);
    *(undefined4 *)(*(int *)(this + 0x188) + 4) = 0;
    *(int *)(*(int *)(this + 0x188) + 0xc) = *(int *)(this + 0x188);
    *(undefined4 *)(this + 0x18c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x188),1);
  for (iVar3 = *(int *)(this + 0x170); iVar3 != *(int *)(this + 0x174); iVar3 = iVar3 + 0xc) {
  }
  std::__simple_alloc<std::pair<dice::ref2::Pos2,float>,std::__default_alloc_template<true,0>>::
  deallocate(*(pair **)(this + 0x170),
             (*(int *)(this + 0x178) - (int)*(pair **)(this + 0x170) >> 2) * -0x55555555);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x13c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x13c),0xc);
  if (*(int *)(this + 0x130) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::FireObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 300) + 4));
    *(int *)(*(int *)(this + 300) + 8) = *(int *)(this + 300);
    *(undefined4 *)(*(int *)(this + 300) + 4) = 0;
    *(int *)(*(int *)(this + 300) + 0xc) = *(int *)(this + 300);
    *(undefined4 *)(this + 0x130) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 300),1);
  std::
  _List_base<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
  ::clear((_List_base<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
           *)(this + 0x11c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x11c),0x10);
  for (iVar3 = *(int *)(this + 0x100); iVar3 != *(int *)(this + 0x104); iVar3 = iVar3 + 8) {
  }
  std::__simple_alloc<std::pair<float,unsigned_int>,std::__default_alloc_template<true,0>>::
  deallocate(*(pair **)(this + 0x100),*(int *)(this + 0x108) - (int)*(pair **)(this + 0x100) >> 3);
  std::
  _List_base<dice::bf::ai::Bot::SoundEmittingObject*,std::allocator<dice::bf::ai::Bot::SoundEmittingObject*>>
  ::clear((_List_base<dice::bf::ai::Bot::SoundEmittingObject*,std::allocator<dice::bf::ai::Bot::SoundEmittingObject*>>
           *)(this + 0xe8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xe8),0xc);
  std::
  _List_base<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
  ::clear((_List_base<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
           *)(this + 0xe0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xe0),0x10);
  if (*(int *)(this + 0xd8) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xd4));
    *(int *)(*(int *)(this + 0xd4) + 8) = *(int *)(this + 0xd4);
    *(undefined4 *)(*(int *)(this + 0xd4) + 4) = 0;
    *(int *)(*(int *)(this + 0xd4) + 0xc) = *(int *)(this + 0xd4);
    *(undefined4 *)(this + 0xd8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xd4),1);
  std::
  _List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>::
  clear((_List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
         *)(this + 0xd0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xd0),0xc);
  std::
  _List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>::
  clear((_List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
         *)(this + 0xcc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xcc),0xc);
  if (*(int *)(this + 0xc0) != 0) {
    std::
    _Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
    ::_M_erase((_Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
                *)(this + 0xbc),*(_Rb_tree_node **)(*(int *)(this + 0xbc) + 4));
    *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
    *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
    *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
    *(undefined4 *)(this + 0xc0) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xbc),1);
  if (*(int *)(this + 0xb4) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xb0));
    *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
    *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
    *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
    *(undefined4 *)(this + 0xb4) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xb0),1);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x88));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x88),0xc);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x84));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x84),0xc);
  p_Var2 = *(_List_base<unsigned_short,std::allocator<unsigned_short>> **)(this + 0x68);
  for (this_04 = *(_List_base<unsigned_short,std::allocator<unsigned_short>> **)(this + 100);
      this_04 != p_Var2; this_04 = this_04 + 4) {
    std::_List_base<unsigned_short,std::allocator<unsigned_short>>::~_List_base(this_04);
  }
  std::
  __simple_alloc<std::list<unsigned_short,std::allocator<unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(list **)(this + 100),*(int *)(this + 0x6c) - (int)*(list **)(this + 100) >> 2);
  *(undefined ***)this = &PTR__Bot_0870adc8;
  operator_delete(this);
  return;
}

