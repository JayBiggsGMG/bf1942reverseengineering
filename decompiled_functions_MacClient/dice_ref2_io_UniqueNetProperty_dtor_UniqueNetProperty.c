/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::UniqueNetProperty::~UniqueNetProperty
 * Entry: 00849598
 * Naming: semantic
 */


/* dice::ref2::io::UniqueNetProperty::~UniqueNetProperty() */

void __thiscall dice::ref2::io::UniqueNetProperty::~UniqueNetProperty(UniqueNetProperty *this)

{
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


