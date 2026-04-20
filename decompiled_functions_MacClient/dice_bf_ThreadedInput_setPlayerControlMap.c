/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::setPlayerControlMap
 * Entry: 003be8b8
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::setPlayerControlMap(std::string, int) */

undefined8 __thiscall
dice::bf::ThreadedInput::setPlayerControlMap
          (ThreadedInput *this,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uStack00000020;
  ThreadedInput *local_190 [2];
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  pair apStack_178 [8];
  pair apStack_170 [8];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  uStack00000020 = param_3;
  lVar1 = (**(code **)(*ref2::io::controlMapManager + 0x14))();
  if (lVar1 == 0) {
    std::string::string(asStack_168,"");
    std::string::string(asStack_15c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_168,0,asStack_15c);
    std::operator<<(aoStack_120,"TBM: PlayerControlMap dont exist!");
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
    uVar2 = 0;
  }
  else {
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::find<int>((int *)local_190);
    local_184 = (undefined4)lVar1;
    if (local_190[0] == this + 0x38) {
      lVar1 = ___cxa_vec_new(*(undefined4 *)(this + 0x14),0xec,0,ref2::io::PlayerInput::PlayerInput,
                             0);
      if (lVar1 == 0) {
        shutdown(this);
        std::string::string(asStack_150,"");
        std::string::string(asStack_15c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_150,0,asStack_15c);
        std::operator<<(aoStack_88,"TBM: Unable to allocate memory!");
        ref2::Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_15c);
        std::string::~string(asStack_150);
        return 0;
      }
      local_188 = uStack00000020;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_178);
      local_17c = (undefined4)lVar1;
      local_180 = uStack00000020;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::insert_one(apStack_170);
    }
    else {
      *(undefined4 *)(local_190[0] + 0x10) = local_184;
    }
    uVar2 = 1;
  }
  return uVar2;
}


