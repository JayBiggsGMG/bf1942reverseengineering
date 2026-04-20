/*
 * Program: BF1942_r.exe
 * Function: FUN_0050c31f
 * Entry: 0050c31f
 * Naming: address-based
 */


void * FUN_0050c31f(void *param_1)

{
  int iVar1;
  void *_Dst;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_00508fb4();
  if (iVar1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)FUN_0050c2d5();
  }
  if (_Dst == (void *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"temp");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\bfmultiplayer\\GameEventMaker.h");
    iVar1 = FUN_006018db(3,local_3c,0x45,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "failed to create event");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  memcpy(_Dst,param_1,0x2b);
  *(undefined4 *)((int)_Dst + 8) = 0;
  return _Dst;
}


