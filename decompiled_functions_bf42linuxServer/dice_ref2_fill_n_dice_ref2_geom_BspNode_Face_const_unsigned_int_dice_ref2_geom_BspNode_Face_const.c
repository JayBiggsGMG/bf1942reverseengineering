// Original: fill_n<dice::ref2::geom::BspNode::Face_const**,unsigned_int,dice::ref2::geom::BspNode::Face_const*>
// Cleaned: Face::const
// Address: 0x083D0560


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::BspNode::Face const** std::fill_n<dice::ref2::geom::BspNode::Face const**,
   unsigned int, dice::ref2::geom::BspNode::Face const*>(dice::ref2::geom::BspNode::Face const**,
   unsigned int, dice::ref2::geom::BspNode::Face const* const&) */

Face ** std::
        fill_n<dice::ref2::geom::BspNode::Face_const**,unsigned_int,dice::ref2::geom::BspNode::Face_const*>
                  (Face **param_1,uint param_2,Face **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

