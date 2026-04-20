// Original: __uninitialized_fill_n_aux<std::pair<float,dice::ref2::world::IObject*>*,unsigned_int,std::pair<float,dice::ref2::world::IObject*>>
// Cleaned: world::IObject
// Address: 0x081A9D50


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<float, dice::ref2::world::IObject*>* std::__uninitialized_fill_n_aux<std::pair<float,
   dice::ref2::world::IObject*>*, unsigned int, std::pair<float, dice::ref2::world::IObject*>
   >(std::pair<float, dice::ref2::world::IObject*>*, unsigned int, std::pair<float,
   dice::ref2::world::IObject*> const&, __false_type) */

pair * std::
       __uninitialized_fill_n_aux<std::pair<float,dice::ref2::world::IObject*>*,unsigned_int,std::pair<float,dice::ref2::world::IObject*>>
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

