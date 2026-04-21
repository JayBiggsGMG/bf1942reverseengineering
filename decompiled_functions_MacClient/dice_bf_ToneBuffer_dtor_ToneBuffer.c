/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::~ToneBuffer
 * Entry: 003cd2ac
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::~ToneBuffer() */

void __thiscall dice::bf::ToneBuffer::~ToneBuffer(ToneBuffer *this)

{
  TonePriorityList *this_00;
  int *piVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ToneBuffer *local_18 [6];
  
  *(undefined ***)this = &PTR__ToneBuffer_009290d0;
  for (piVar1 = *(int **)(this + 0x1c);
      piVar1 != (int *)(*(int *)(this + 0x1c) + *(int *)(this + 0x20) * 4); piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x54))();
    }
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 0x54))();
  }
  this_00 = *(TonePriorityList **)(this + 0x7c);
  if (this_00 != (TonePriorityList *)0x0) {
    TonePriorityList::~TonePriorityList(this_00);
    operator_delete(this_00);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
                     *)(this + 0x8c));
  local_18[0] = this + 0x84;
  local_1c = *(undefined4 *)(this + 0x88);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_20,(longlong)(int)this + 0x80,&local_1c,local_18);
  Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
            ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0x70));
  std::
  __tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
                     *)(this + 100));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x58));
  std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
            ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c));
  std::string::~string((string *)(this + 0xc));
  *(undefined ***)this = &PTR__IToneBuffer_0096ea68;
  operator_delete(this);
  return;
}


