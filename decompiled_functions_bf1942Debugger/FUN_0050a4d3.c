/*
 * Program: BF1942_r.exe
 * Function: FUN_0050a4d3
 * Entry: 0050a4d3
 * Naming: address-based
 */


undefined4 * FUN_0050a4d3(void *param_1)

{
  undefined4 *_Dst;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  _Dst = (undefined4 *)FUN_00508fb4();
  if (_Dst == (undefined4 *)0x0) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst[2] = 0;
    *_Dst = &PTR_LAB_00b39328;
  }
  if (_Dst == (undefined4 *)0x0) {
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
  memcpy(_Dst,param_1,0x16);
  _Dst[2] = 0;
  return _Dst;
}


