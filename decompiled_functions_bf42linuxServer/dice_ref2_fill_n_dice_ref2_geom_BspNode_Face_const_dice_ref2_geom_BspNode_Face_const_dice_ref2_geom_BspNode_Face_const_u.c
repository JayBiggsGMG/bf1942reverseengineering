// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::geom::BspNode::Face_const**,std::vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>>,unsigned_int,dice::ref2::geom::BspNode::Face_const*>
// Cleaned: Face::const
// Address: 0x083D0580


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::BspNode::Face const**,
   std::vector<dice::ref2::geom::BspNode::Face const*,
   std::allocator<dice::ref2::geom::BspNode::Face const*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::geom::BspNode::Face const**,
   std::vector<dice::ref2::geom::BspNode::Face const*,
   std::allocator<dice::ref2::geom::BspNode::Face const*> > >, unsigned int,
   dice::ref2::geom::BspNode::Face
   const*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::BspNode::Face const**,
   std::vector<dice::ref2::geom::BspNode::Face const*,
   std::allocator<dice::ref2::geom::BspNode::Face const*> > >, unsigned int,
   dice::ref2::geom::BspNode::Face const* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::geom::BspNode::Face_const**,std::vector<dice::ref2::geom::BspNode::Face_const*,std::allocator<dice::ref2::geom::BspNode::Face_const*>>>,unsigned_int,dice::ref2::geom::BspNode::Face_const*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

