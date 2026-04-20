/*
 * Program: BF1942_r.exe
 * Function: FUN_00574e12
 * Entry: 00574e12
 * Naming: address-based
 */


int FUN_00574e12(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  undefined4 local_8;
  
  uVar9 = 0;
  bVar10 = 0x62;
  bVar8 = 0xa2;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (in_ECX);
  local_8 = 0;
  if (uVar5 != 0) {
    do {
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](in_ECX,uVar9);
      uVar7 = (uint)*pcVar6;
      if ((0x60 < uVar7) && (uVar7 < 0x7b)) {
        uVar7 = uVar7 - 0x20;
      }
      bVar2 = bVar8 & 7;
      bVar1 = bVar10 & 7;
      bVar3 = bVar8 & 3;
      bVar4 = bVar10 & 3;
      bVar10 = bVar10 + 0x34;
      bVar8 = bVar8 + 0x89;
      local_8 = local_8 + ((uVar7 << ((bVar1 - bVar2) + 0x10 & 0x1f)) +
                           (local_8 << ((bVar3 - bVar4) + 0xf & 0x1f)) >> 0xe | uVar9);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  return (local_8 >> 0x10) + local_8;
}


