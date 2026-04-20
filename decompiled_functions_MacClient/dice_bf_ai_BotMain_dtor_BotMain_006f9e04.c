/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::~BotMain
 * Entry: 006f9e04
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::~BotMain() */

void __thiscall dice::bf::ai::BotMain::~BotMain(BotMain *this)

{
  BotMoralAdmin *this_00;
  BotMemory *this_01;
  BAPContext *this_02;
  AIPlayer *this_03;
  longlong lVar1;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  BotMain *local_88;
  undefined1 auStack_84 [4];
  undefined4 local_80;
  BotMain *local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  BotMain *local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  BotMain *local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  BotMain *local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  BotMain *local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  BotMain *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  BotMain *local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BotMain *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  BotMain *local_1c [7];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__BotMain_00945110;
  if (*(int **)(this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x7c) + 4))();
  }
  operator_delete__(*(void **)(this + 0x70));
  operator_delete__(*(void **)(this + 0x60));
  operator_delete(*(void **)(this + 0x11c));
  operator_delete(*(void **)(this + 0x120));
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
  if (*(int **)(this + 0x188) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x188) + 8))();
  }
  if (*(int **)(this + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18c) + 8))();
  }
  if (*(int **)(this + 400) != (int *)0x0) {
    (**(code **)(**(int **)(this + 400) + 8))();
  }
  if (*(int **)(this + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x194) + 8))();
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  this_02 = *(BAPContext **)(this + 8);
  if (this_02 != (BAPContext *)0x0) {
    BAPContext::~BAPContext(this_02);
    operator_delete(this_02);
  }
  AIPlayer::removePlayerFromGame(*(AIPlayer **)(this + 0xb0));
  this_03 = *(AIPlayer **)(this + 0xb0);
  if (this_03 != (AIPlayer *)0x0) {
    AIPlayer::~AIPlayer(this_03);
    operator_delete(this_03);
  }
  operator_delete(*(void **)(this + 0x208));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x264));
  local_88 = this + 0x214;
  local_8c = *(undefined4 *)(this + 0x218);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_90,lVar1 + 0x210,&local_8c,&local_88);
  local_7c = this + 500;
  local_80 = *(undefined4 *)(this + 0x1f8);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_84,lVar1 + 0x1f0,&local_80,&local_7c);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x1c8));
  std::
  __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
  ::~__vec_deleter((__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                    *)(this + 0x1b0));
  local_70 = this + 0x178;
  local_74 = *(undefined4 *)(this + 0x17c);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_78,lVar1 + 0x174,&local_74,&local_70);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x164));
  local_64 = this + 0x150;
  local_68 = *(undefined4 *)(this + 0x154);
  __ZNSt14__list_deleterISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_6c,lVar1 + 0x14c,&local_68,&local_64);
  std::__vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>::
  ~__vec_deleter((__vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
                  *)(this + 0x130));
  local_58 = this + 0x114;
  local_5c = *(undefined4 *)(this + 0x118);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_60,lVar1 + 0x110,&local_5c,&local_58);
  local_4c = this + 0x104;
  local_50 = *(undefined4 *)(this + 0x108);
  __ZNSt14__list_deleterISt4pairIfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS7_EE5eraseENS9_16generic_iteratorILu7__bool80EEESL_
            (auStack_54,lVar1 + 0x100,&local_50,&local_4c);
  __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIS0_IfPN4dice2bf2ai3Bot19SoundEmittingObjectEESaIS9_EE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSN_St4lessIjESaISO_ELu7__bool80EE13value_compareESaISO_EED2Ev
            (lVar1 + 0xf4);
  local_40 = this + 0xec;
  local_44 = *(undefined4 *)(this + 0xf0);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_48,lVar1 + 0xe8,&local_44,&local_40);
  local_34 = this + 0xe0;
  local_38 = *(undefined4 *)(this + 0xe4);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_3c,lVar1 + 0xdc,&local_38,&local_34);
  std::
  __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                     *)(this + 0xcc));
  __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EED2Ev
            (lVar1 + 0xc0);
  local_28 = this + 0x94;
  local_2c = *(undefined4 *)(this + 0x98);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_30,lVar1 + 0x90,&local_2c,&local_28);
  local_1c[0] = this + 0x88;
  local_20 = *(undefined4 *)(this + 0x8c);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_24,lVar1 + 0x84,&local_20,local_1c);
  std::
  __vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
  ::~__vec_deleter((__vec_deleter<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
                    *)(this + 100));
  *(undefined ***)this = &PTR__Bot_009738d8;
  operator_delete(this);
  return;
}


