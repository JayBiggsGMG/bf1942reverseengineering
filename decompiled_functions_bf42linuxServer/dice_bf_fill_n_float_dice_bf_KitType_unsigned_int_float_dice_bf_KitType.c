// Original: __uninitialized_fill_n_aux<std::pair<float,dice::bf::KitType>*,unsigned_int,std::pair<float,dice::bf::KitType>>
// Cleaned: bf::KitType
// Address: 0x08653430


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<float, dice::bf::KitType>* std::__uninitialized_fill_n_aux<std::pair<float,
   dice::bf::KitType>*, unsigned int, std::pair<float, dice::bf::KitType> >(std::pair<float,
   dice::bf::KitType>*, unsigned int, std::pair<float, dice::bf::KitType> const&, __false_type) */

pair * std::
       __uninitialized_fill_n_aux<std::pair<float,dice::bf::KitType>*,unsigned_int,std::pair<float,dice::bf::KitType>>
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

