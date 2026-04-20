/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::~AIMain
 * Entry: 0072f5c4
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::~AIMain() */

void __thiscall dice::bf::ai::AIMain::~AIMain(AIMain *this)

{
  AIMain *pAVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  AIMain *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  AIMain *local_2c [11];
  
  iVar3 = 1;
  *(undefined ***)this = &PTR__AIMain_00945e90;
  *(undefined ***)(this + 4) = &PTR__AIMain_00945f08;
  pAVar1 = this;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 0x3c))();
    if (iVar2 + 1 <= iVar3) break;
    if (*(void **)(pAVar1 + 0xa4) != (void *)0x0) {
      operator_delete(*(void **)(pAVar1 + 0xa4));
      *(undefined4 *)(pAVar1 + 0xa4) = 0;
    }
    iVar3 = iVar3 + 1;
    pAVar1 = pAVar1 + 4;
  }
  operator_delete(*(void **)(this + 0xb8));
  if (*(int **)(this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xbc) + 4))();
  }
  if (*(int **)(this + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc4) + 4))();
  }
  if (*(int **)(this + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd0) + 4))();
  }
  if (*(int **)(this + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc0) + 4))();
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0xe4));
  local_38 = this + 0xdc;
  local_3c = *(undefined4 *)(this + 0xe0);
  std::
  __list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
  ::erase(auStack_40,this + 0xd8,&local_3c,&local_38);
  local_2c[0] = this + 0x70;
  local_30 = *(undefined4 *)(this + 0x74);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_34,this + 0x6c,&local_30,local_2c);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x60));
  std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::~__vec_deleter
            ((__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>> *)
             (this + 0x54));
  std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::~__vec_deleter
            ((__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>> *)
             (this + 0x48));
  std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::~__vec_deleter
            ((__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>> *)
             (this + 0x3c));
  IAIMain::~IAIMain((IAIMain *)(this + 4));
  IAITimer::~IAITimer((IAITimer *)this);
  operator_delete(this);
  return;
}


