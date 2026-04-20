/*
 * Program: BF1942_r.exe
 * Function: FUN_007a6307
 * Entry: 007a6307
 * Naming: address-based
 */


void FUN_007a6307(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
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
  
  if ((param_1 != param_2) && (pbVar3 = param_1 + 0x1c, pbVar3 != param_2)) {
    pbVar4 = param_1 + 0x38;
    do {
      bVar2 = std::operator<(pbVar3,param_1);
      pbVar5 = param_1;
      if (bVar2) {
LAB_007a6380:
        FUN_007a61ec(pbVar5);
      }
      else {
        bVar2 = std::operator<(pbVar3,pbVar4 + -0x38);
        pbVar1 = pbVar4 + -0x38;
        if (bVar2) {
          do {
            pbVar5 = pbVar1;
            bVar2 = std::operator<(pbVar3,pbVar5 + -0x1c);
            pbVar1 = pbVar5 + -0x1c;
          } while (bVar2);
          if (pbVar5 != pbVar3) goto LAB_007a6380;
        }
      }
      pbVar3 = pbVar3 + 0x1c;
      pbVar4 = pbVar4 + 0x1c;
    } while (pbVar3 != param_2);
  }
  return;
}


