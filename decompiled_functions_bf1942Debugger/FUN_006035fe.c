/*
 * Program: BF1942_r.exe
 * Function: FUN_006035fe
 * Entry: 006035fe
 * Naming: address-based
 */


undefined4 FUN_006035fe(byte *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int *in_ECX;
  byte *pbVar10;
  byte *pbVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int *local_1c;
  byte *local_c;
  
  local_1c = in_ECX;
  if (in_ECX[0xe] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar8 = FUN_006018db(4,local_38,0x2a6,local_54);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_70,"cant writeBits when stream in readMode");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),pbVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  if ((param_2 != 0) && ((char)in_ECX[8] == '\0')) {
    uVar4 = in_ECX[6];
    uVar1 = uVar4 + param_2;
    if ((uVar1 <= (uint)(in_ECX[1] << 3)) && ((in_ECX[3] == 0 || (uVar1 <= (uint)in_ECX[3])))) {
      pbVar11 = (byte *)((uVar1 - 1 >> 3) + *in_ECX);
      pbVar10 = (byte *)((uVar4 >> 3) + *in_ECX);
      bVar2 = *pbVar11;
      bVar5 = (byte)uVar4 & 7;
      bVar7 = (byte)(0xff >> (-(char)uVar1 & 7U));
      *pbVar10 = (byte)(0xff >> (8 - bVar5 & 0x1f)) & *pbVar10 | *param_1 << bVar5;
      local_c = param_1 + 1;
      bVar6 = *param_1;
      while (pbVar10 = pbVar10 + 1, pbVar10 <= pbVar11) {
        if (param_1 + (param_2 >> 3) < local_c) {
          bVar3 = 0;
        }
        else {
          bVar3 = *local_c;
          local_c = local_c + 1;
        }
        *pbVar10 = bVar6 >> (8 - bVar5 & 0x1f) | bVar3 << bVar5;
        bVar6 = bVar3;
      }
      *pbVar11 = bVar7 & *pbVar11 | ~bVar7 & bVar2;
      local_1c[6] = local_1c[6] + param_2;
      if ((uint)local_1c[7] < (uint)local_1c[6]) {
        local_1c[7] = local_1c[6];
      }
      return 1;
    }
    *(undefined1 *)(in_ECX + 8) = 1;
    in_ECX[9] = 1;
  }
  return 0;
}


