/*
 * Program: BF1942_r.exe
 * Function: FUN_006034c9
 * Entry: 006034c9
 * Naming: address-based
 */


uint FUN_006034c9(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint in_EAX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint extraout_EAX;
  int *in_ECX;
  byte *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  uint local_14;
  int *local_c;
  uint local_8;
  
  local_c = in_ECX;
  if (in_ECX[0xe] != 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar4 = FUN_006018db(4,local_30,0x276,local_4c);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,"cant readBits when stream in writeMode");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    in_EAX = extraout_EAX;
  }
  if (param_2 != 0) {
    in_EAX = in_ECX[5];
    if (in_EAX + param_2 <= (uint)in_ECX[7]) {
      pbVar6 = (byte *)((in_EAX >> 3) + *in_ECX);
      bVar1 = (byte)in_EAX & 7;
      bVar3 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      local_8 = param_2;
      if (7 < (int)param_2) {
        local_14 = param_2 >> 3;
        local_8 = param_2 + local_14 * -8;
        bVar2 = bVar3;
        do {
          bVar3 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          *param_1 = bVar2 >> bVar1 | bVar3 << (8 - bVar1 & 0x1f);
          param_1 = param_1 + 1;
          local_14 = local_14 - 1;
          in_ECX = local_c;
          bVar2 = bVar3;
        } while (local_14 != 0);
      }
      if (0 < (int)local_8) {
        *param_1 = (bVar3 >> bVar1 | *pbVar6 << (8 - bVar1 & 0x1f)) &
                   ('\x01' << ((byte)local_8 & 0x1f)) - 1U;
        in_ECX = local_c;
      }
      in_ECX[5] = in_ECX[5] + param_2;
      return 1;
    }
    *(undefined1 *)(in_ECX + 8) = 1;
    in_ECX[9] = 2;
  }
  return in_EAX & 0xffffff00;
}


