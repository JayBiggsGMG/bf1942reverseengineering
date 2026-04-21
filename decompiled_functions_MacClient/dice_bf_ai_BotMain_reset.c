/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::reset
 * Entry: 007032f0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::reset() */

void __thiscall dice::bf::ai::BotMain::reset(BotMain *this)

{
  VisionMemoryObject *this_00;
  BotMain *pBVar1;
  FireObject *this_01;
  double dVar2;
  BotMain *local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  BotMain *local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  BotMain *local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  BotMain *local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  BotMain *local_30 [12];
  
  this[0x23c] = (BotMain)0x0;
  if (*(int **)(this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x74) + 8))();
    *(undefined4 *)(this + 0x74) = 0;
    this[0x14] = (BotMain)0x1;
  }
  local_54 = this + 0x88;
  local_58 = *(undefined4 *)(this + 0x8c);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_5c,this + 0x84,&local_58,&local_54);
  this[0x9c] = (BotMain)0xff;
  uninitAllBehaviours(this);
  resetPathfinding(this);
  __ZNSt14__tree_deleterISt4pairIKjNSt23__multimap_do_transformIfPN4dice2bf2ai7BotMain18VisionMemoryObjectESt4lessIfESaIS0_IKfS8_EELu7__bool81EE18__generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjSQ_S9_IjESaISR_ELu7__bool80EE13value_compareESaISR_EE5clearEv
            (this + 0xc0);
  local_60 = *(BotMain **)(this + 0xd4);
  while (local_60 != this + 0xd0) {
    this_00 = *(VisionMemoryObject **)(local_60 + 0x10);
    if (this_00 != (VisionMemoryObject *)0x0) {
      VisionMemoryObject::~VisionMemoryObject(this_00);
      operator_delete(this_00);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_60);
  }
  std::
  __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
           *)(this + 0xcc));
  *(BotMain **)(this + 0xd8) = this + 0xd0;
  local_48 = this + 0xe0;
  local_4c = *(undefined4 *)(this + 0xe4);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_50,this + 0xdc,&local_4c,&local_48);
  for (pBVar1 = *(BotMain **)(this + 0x154); pBVar1 != this + 0x150;
      pBVar1 = *(BotMain **)(pBVar1 + 4)) {
    this_01 = *(FireObject **)(pBVar1 + 8);
    if ((this_01 != (FireObject *)0x0) &&
       (FireObject::~FireObject(this_01), this_01 != (FireObject *)0x0)) {
      if (FireObject::s_pool == 0x28) {
        if (DAT_00a96494 == (FireObject *)0x0) {
          DAT_00a96494 = this_01 + -4;
          DAT_00a96498 = DAT_00a96494;
        }
        else {
          *(FireObject **)DAT_00a96498 = this_01 + -4;
          DAT_00a96498 = *(FireObject **)DAT_00a96498;
        }
        *(undefined4 *)DAT_00a96498 = 0;
      }
      else {
        operator_delete(this_01);
      }
    }
  }
  local_3c = this + 0x150;
  local_40 = *(undefined4 *)(this + 0x154);
  __ZNSt14__list_deleterISt4pairIPN4dice2bf2ai10FireObjectEjESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_44,this + 0x14c,&local_40,&local_3c);
  local_30[0] = this + 0x178;
  *(float *)(this + 0x158) = 0.0;
  *(float *)(this + 0x15c) = 0.0;
  local_34 = *(undefined4 *)(this + 0x17c);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_38,this + 0x174,&local_34,local_30);
  *(undefined4 *)(this + 0x134) = 0;
  dVar2 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(double *)(this + 0x128) = dVar2 - 1000000.0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  return;
}


