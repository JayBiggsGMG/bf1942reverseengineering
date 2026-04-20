/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io6ServerC1ERKSsiS5_S5_
 * Entry: 002bc1ac
 * Naming: semantic
 */


void __ZN4dice4ref22io6ServerC1ERKSsiS5_S5_
               (string *param_1,string *param_2,undefined4 param_3,string *param_4,string *param_5)

{
  std::string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(string **)(param_1 + 0x20) = param_1 + 0x1c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(param_1 + 0x24));
  std::string::string(param_1 + 0x30,param_4);
  std::string::string(param_1 + 0x3c,param_5);
  return;
}


