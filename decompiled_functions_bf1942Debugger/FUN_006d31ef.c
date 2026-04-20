/*
 * Program: BF1942_r.exe
 * Function: FUN_006d31ef
 * Entry: 006d31ef
 * Naming: address-based
 */


undefined1 FUN_006d31ef(int param_1,void *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  void *_Dst;
  int in_EDX;
  size_t _Size;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  local_8 = (int *)0x0;
  FUN_006d3177(0x7c83d);
  piVar1 = local_8;
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"memTex != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\GeomBase\\StandardMeshLightSampling.cpp");
    FUN_006018db(3,local_24,0x1c,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  (**(code **)(*piVar1 + 0x3c))();
  _Size = in_EDX * param_1;
  _Dst = (void *)(**(code **)(*piVar1 + 0x40))();
  memcpy(_Dst,param_2,_Size);
  uVar2 = (**(code **)(*DAT_00c549c8 + 0x14))();
  (**(code **)(*piVar1 + 4))();
  return uVar2;
}


