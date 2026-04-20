// Original: erase
// Cleaned: erase
// Address: 0x081AD440


/* std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >) */

int * std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
      erase(int *param_1,int param_2,int param_3,int param_4)

{
  NodeObject *pNVar1;
  
  pNVar1 = __copy<dice::ref2::world::NodeObject*,dice::ref2::world::NodeObject*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pNVar1 != *(NodeObject **)(param_2 + 4); pNVar1 = pNVar1 + 8) {
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffff8U);
  *param_1 = param_3;
  return param_1;
}

