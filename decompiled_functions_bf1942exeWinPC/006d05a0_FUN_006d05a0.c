// Function: FUN_006d05a0
// Address: 006d05a0


void FUN_006d05a0(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_2)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar1;
  bool bVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  
  if ((param_1 != param_2) && (pbVar4 = param_1 + 0x1c, pbVar4 != param_2)) {
    pbVar3 = param_1 + 0x38;
    do {
      bVar2 = std::operator<(pbVar4,param_1);
      if (bVar2) {
        if ((param_1 != pbVar4) && (pbVar4 != pbVar3)) {
          FUN_006d0040(param_1,pbVar4,pbVar3);
        }
      }
      else {
        bVar2 = std::operator<(pbVar4,pbVar3 + -0x38);
        pbVar1 = pbVar3 + -0x38;
        if (bVar2) {
          do {
            pbVar5 = pbVar1;
            bVar2 = std::operator<(pbVar4,pbVar5 + -0x1c);
            pbVar1 = pbVar5 + -0x1c;
          } while (bVar2);
          if ((pbVar5 != pbVar4) && (pbVar4 != pbVar3)) {
            FUN_006d0040(pbVar5,pbVar4,pbVar3);
          }
        }
      }
      pbVar4 = pbVar4 + 0x1c;
      pbVar3 = pbVar3 + 0x1c;
    } while (pbVar4 != param_2);
  }
  return;
}


