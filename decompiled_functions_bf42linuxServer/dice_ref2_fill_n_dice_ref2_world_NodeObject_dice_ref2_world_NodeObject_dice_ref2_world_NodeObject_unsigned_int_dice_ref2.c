// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>>,unsigned_int,dice::ref2::world::NodeObject>
// Cleaned: world::NodeObject
// Address: 0x081AD2C0


/* __gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   unsigned int,
   dice::ref2::world::NodeObject>(__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   unsigned int, dice::ref2::world::NodeObject const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>>,unsigned_int,dice::ref2::world::NodeObject>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 8;
  }
  return param_1;
}

