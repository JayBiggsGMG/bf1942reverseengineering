// Original: __uninitialized_fill_n_aux<std::pair<dice::ref2::world::IObject*,float>*,unsigned_int,std::pair<dice::ref2::world::IObject*,float>>
// Cleaned: IObject::float
// Address: 0x08329990


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::world::IObject*, float>*
   std::__uninitialized_fill_n_aux<std::pair<dice::ref2::world::IObject*, float>*, unsigned int,
   std::pair<dice::ref2::world::IObject*, float> >(std::pair<dice::ref2::world::IObject*, float>*,
   unsigned int, std::pair<dice::ref2::world::IObject*, float> const&, __false_type) */

pair * std::
       __uninitialized_fill_n_aux<std::pair<dice::ref2::world::IObject*,float>*,unsigned_int,std::pair<dice::ref2::world::IObject*,float>>
                 (pair *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (pair *)0x0) {
      uVar1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)param_1 = uVar1;
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}

