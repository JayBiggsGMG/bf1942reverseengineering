// Function: FUN_00502e60
// Address: 00502e60


int __fastcall
FUN_00502e60(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  
  uVar10 = 0;
  bVar11 = 0x62;
  bVar8 = 0xa2;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (param_1);
  uVar9 = 0;
  if (uVar5 != 0) {
    do {
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar10);
      uVar7 = (uint)*pcVar6;
      if ((0x60 < uVar7) && (uVar7 < 0x7b)) {
        uVar7 = uVar7 - 0x20;
      }
      bVar2 = bVar8 & 7;
      bVar1 = bVar11 & 7;
      bVar3 = bVar8 & 3;
      bVar4 = bVar11 & 3;
      bVar11 = bVar11 + 0x34;
      bVar8 = bVar8 + 0x89;
      uVar9 = uVar9 + ((uVar7 << ((bVar1 - bVar2) + 0x10 & 0x1f)) +
                       (uVar9 << ((bVar3 - bVar4) + 0xf & 0x1f)) >> 0xe | uVar10);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar5);
  }
  return (uVar9 >> 0x10) + uVar9;
}


