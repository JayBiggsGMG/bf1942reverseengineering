/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireLargeBore::getBBPFeedback
 * Entry: 006cc7e4
 * Naming: semantic
 */


/* dice::bf::ai::BBFireLargeBore::getBBPFeedback(unsigned int) */

ulonglong __thiscall
dice::bf::ai::BBFireLargeBore::getBBPFeedback(BBFireLargeBore *this,uint param_1)

{
  ulonglong uVar1;
  uint uStack0000001c;
  BBFireLargeBore *local_e0 [2];
  uint local_d8;
  float *local_d4;
  pair apStack_d0 [8];
  string asStack_c8 [12];
  string asStack_bc [12];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_e0);
  if (local_e0[0] == this + 0x3c) {
    local_d4 = operator_new(4);
    uVar1 = (ulonglong)(int)local_d4;
    if (uVar1 == 0) {
      std::string::string(asStack_c8,"");
      std::string::string(asStack_bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_c8,0,asStack_bc);
      std::operator<<(aoStack_90,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_bc);
      std::string::~string(asStack_c8);
    }
    *local_d4 = -10000.0;
    local_d8 = uStack0000001c;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::insert_one(apStack_d0);
  }
  else {
    uVar1 = (ulonglong)*(uint *)(local_e0[0] + 0x10);
  }
  return uVar1;
}


