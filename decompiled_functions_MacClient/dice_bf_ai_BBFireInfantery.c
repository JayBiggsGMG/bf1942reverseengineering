/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireInfantery::BBFireInfantery
 * Entry: 006c9234
 * Naming: semantic
 */


/* dice::bf::ai::BBFireInfantery::BBFireInfantery(unsigned char, unsigned char,
   dice::bf::ai::BBPFireInfantery*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFireInfantery::BBFireInfantery
          (BBFireInfantery *this,undefined1 param_1,undefined1 param_2,undefined8 param_4,
          int param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 *local_38;
  allocator aaStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::__list_deleter(aaStack_34);
  std::__list_imp<unsigned_char,std::allocator<unsigned_char>>::
  init<std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::generic_iterator<(__bool8)1>>
            ((__list_imp<unsigned_char,std::allocator<unsigned_char>> *)aaStack_34,
             *(undefined4 *)(param_5 + 8),param_5 + 4);
  BBFire::BBFire((BBFire *)this,param_1,param_2,param_4,aaStack_34,param_6,param_7);
  local_38 = auStack_30;
  local_3c = local_2c;
  std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::erase
            (auStack_40,aaStack_34,&local_3c,&local_38);
  *(undefined ***)this = &PTR__BBFireInfantery_00943f34;
  *(int *)(this + 0x4c) = (int)param_4;
  return;
}


