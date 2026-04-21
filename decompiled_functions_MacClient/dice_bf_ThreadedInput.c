/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::ThreadedInput
 * Entry: 003be498
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::ThreadedInput(float, int) */

void __thiscall
dice::bf::ThreadedInput::ThreadedInput(ThreadedInput *this,float param_1,int param_2)

{
  int iVar1;
  undefined8 in_r5;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [120];
  longlong local_20;
  
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(int *)(this + 0x14) = (int)in_r5;
  local_20 = (longlong)(int)(1000.0 / param_1);
  *(int *)(this + 0x18) = (int)(1000.0 / param_1);
  *(float *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (ThreadedInput)0x0;
  *(float *)(this + 0x2c) = 0.0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(ThreadedInput **)(this + 0x3c) = this + 0x38;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(ThreadedInput **)(this + 0x48) = this + 0x44;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x34));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x40));
  iVar1 = ___cxa_vec_new(in_r5,0xcc,0,ref2::io::GameInput::GameInput,0);
  *(int *)(this + 0x20) = iVar1;
  if (iVar1 == 0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"Unable to allocate memory to Input");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  return;
}


