/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io16ServerConnectionC1EPNS1_6ServerEjRKSsS7_
 * Entry: 002bccfc
 * Naming: semantic
 */


void __ZN4dice4ref22io16ServerConnectionC1EPNS1_6ServerEjRKSsS7_
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,string *param_4,
               string *param_5)

{
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 7;
  param_1[3] = param_3;
  param_1[0x40a] = 0;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(param_1 + 0x40d));
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(param_1 + 0x410));
  param_1[0x416] = 0;
  param_1[0x417] = 0;
  param_1[0x418] = 0;
  std::string::string((string *)(param_1 + 0x419),param_4);
  std::string::string((string *)(param_1 + 0x41c),param_5);
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  param_1[0x421] = 0;
  param_1[0x422] = 0;
  param_1[0x423] = 0;
  param_1[0x424] = 0;
  return;
}


