/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::tool::BaseTracer::Object*,std::allocator<dice::ref2::tool::BaseTracer::Object*>>::~vector
 * Entry: 00834c00
 * Naming: semantic
 */


/* std::vector<dice::ref2::tool::BaseTracer::Object*,
   std::allocator<dice::ref2::tool::BaseTracer::Object*> >::~vector() */

void __thiscall
std::
vector<dice::ref2::tool::BaseTracer::Object*,std::allocator<dice::ref2::tool::BaseTracer::Object*>>
::~vector(vector<dice::ref2::tool::BaseTracer::Object*,std::allocator<dice::ref2::tool::BaseTracer::Object*>>
          *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


