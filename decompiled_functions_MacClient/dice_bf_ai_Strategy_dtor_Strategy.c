/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::~Strategy
 * Entry: 00629aac
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::~Strategy() */

void __thiscall dice::bf::ai::Strategy::~Strategy(Strategy *this)

{
  operator_delete(*(void **)this);
  std::string::~string((string *)(this + 0x198));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18c));
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  ~__tree_deleter((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                  (this + 0x3c));
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  ~__tree_deleter((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                  (this + 0x30));
  return;
}


