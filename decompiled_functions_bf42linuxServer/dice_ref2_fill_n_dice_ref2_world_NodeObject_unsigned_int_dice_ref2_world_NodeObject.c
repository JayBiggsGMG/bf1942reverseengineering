// Original: __uninitialized_fill_n_aux<dice::ref2::world::NodeObject*,unsigned_int,dice::ref2::world::NodeObject>
// Cleaned: world::NodeObject
// Address: 0x081AD250


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::NodeObject* std::__uninitialized_fill_n_aux<dice::ref2::world::NodeObject*,
   unsigned int, dice::ref2::world::NodeObject>(dice::ref2::world::NodeObject*, unsigned int,
   dice::ref2::world::NodeObject const&, __false_type) */

NodeObject *
std::
__uninitialized_fill_n_aux<dice::ref2::world::NodeObject*,unsigned_int,dice::ref2::world::NodeObject>
          (NodeObject *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (NodeObject *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}

