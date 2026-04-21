// Original: BBFireInfantery
// Cleaned: BBFireInfantery
// Address: 0x085719F0


/* dice::bf::ai::BBFireInfantery::BBFireInfantery(unsigned char, unsigned char,
   dice::bf::ai::BBPFireInfantery*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFireInfantery::BBFireInfantery
          (BBFireInfantery *this,undefined1 param_1,undefined1 param_2,undefined4 param_3,
          undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 *local_2c [7];
  
  uVar1 = 0;
  local_2c[0] = (undefined4 *)
                std::
                __simple_alloc<std::_List_node<unsigned_char>,std::__default_alloc_template<true,0>>
                ::allocate(1);
  *local_2c[0] = local_2c[0];
  local_2c[0][1] = local_2c[0];
  local_4c[0] = *local_2c[0];
  local_3c = local_4c[0];
  std::list<unsigned_char,std::allocator<unsigned_char>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
            (local_2c,local_4c,*(undefined4 *)*param_5,(undefined4 *)*param_5,uVar1 & 0xffffff00);
  BBFire::BBFire((BBFire *)this,param_1,param_2,param_3,local_2c,param_6,param_7);
  std::_List_base<unsigned_char,std::allocator<unsigned_char>>::clear
            ((_List_base<unsigned_char,std::allocator<unsigned_char>> *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  *(undefined ***)this = &PTR__BBFireInfantery_0870d308;
  *(undefined4 *)(this + 0x44) = param_3;
  return;
}

