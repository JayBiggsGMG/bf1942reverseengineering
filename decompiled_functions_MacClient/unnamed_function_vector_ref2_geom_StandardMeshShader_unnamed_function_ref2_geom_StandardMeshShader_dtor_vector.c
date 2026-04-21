/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::geom::StandardMeshShader*,std::allocator<dice::ref2::geom::StandardMeshShader*>>::~vector
 * Entry: 00872e8c
 * Naming: semantic
 */


/* std::vector<dice::ref2::geom::StandardMeshShader*,
   std::allocator<dice::ref2::geom::StandardMeshShader*> >::~vector() */

void __thiscall
std::
vector<dice::ref2::geom::StandardMeshShader*,std::allocator<dice::ref2::geom::StandardMeshShader*>>
::~vector(vector<dice::ref2::geom::StandardMeshShader*,std::allocator<dice::ref2::geom::StandardMeshShader*>>
          *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


