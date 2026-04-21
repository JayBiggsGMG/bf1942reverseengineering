/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>::~vector
 * Entry: 0085b47c
 * Naming: semantic
 */


/* std::vector<dice::ref2::geom::BspNode::Face const*,
   std::allocator<dice::ref2::geom::BspNode::Face const*> >::~vector() */

void __thiscall
std::
vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
::~vector(vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>
          *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


