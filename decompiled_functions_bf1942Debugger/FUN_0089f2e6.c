/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f2e6
 * Entry: 0089f2e6
 * Naming: address-based
 */


uint FUN_0089f2e6(uint param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar3 = FUN_0089f2c0();
  if (uVar3 <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"index < getAreaCount()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,".\\AIPathFinding/StrategicMap.h");
    FUN_006018db(3,local_3c,0x146,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  bVar1 = *(byte *)(in_ECX + 0xc);
  cVar2 = (char)param_1;
  if ((bVar1 >> (cVar2 + 4U & 0x1f) & 1) == 0) {
    if ((bVar1 >> (cVar2 + 5U & 0x1f) & 1) == 0) {
      if ((bVar1 >> (cVar2 + 6U & 0x1f) & 1) == 0) {
        if ((bVar1 >> (cVar2 + 7U & 0x1f) & 1) == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"false");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,".\\AIPathFinding/StrategicMap.h");
          FUN_006018db(3,local_20,0x14f,local_3c);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
        else {
          param_1 = param_1 + 3;
        }
      }
      else {
        param_1 = param_1 + 2;
      }
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


