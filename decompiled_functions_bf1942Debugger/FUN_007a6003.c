/*
 * Program: BF1942_r.exe
 * Function: FUN_007a6003
 * Entry: 007a6003
 * Naming: address-based
 */


void FUN_007a6003(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *param_1,
                 basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *param_2)

{
  bool bVar1;
  undefined4 *in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this_00;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_10;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_8;
  
  pbVar3 = param_1 + (((int)param_2 - (int)param_1) / 0x38) * 0x1c;
  FUN_007a5d4d(param_1,pbVar3,param_2 + -0x1c);
  this = pbVar3 + 0x1c;
  while (local_c = pbVar3, param_1 < local_c) {
    pbVar3 = local_c + -0x1c;
    bVar1 = std::operator<(pbVar3,local_c);
    if ((bVar1) || (bVar1 = std::operator<(local_c,pbVar3), bVar1)) break;
  }
  while ((local_8 = this, pbVar3 = local_c, this < param_2 &&
         ((bVar1 = std::operator<(this,local_c), !bVar1 &&
          (bVar1 = std::operator<(local_c,this), !bVar1))))) {
    this = this + 0x1c;
  }
  do {
    for (; local_10 = local_c, local_8 < param_2; local_8 = local_8 + 0x1c) {
      bVar1 = std::operator<(pbVar3,local_8);
      pbVar2 = this;
      if (!bVar1) {
        bVar1 = std::operator<(local_8,pbVar3);
        if (bVar1) break;
        pbVar2 = this + 0x1c;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(this,local_8);
      }
      this = pbVar2;
    }
    for (; param_1 < local_c; local_c = local_c + -0x1c) {
      local_10 = local_10 + -0x1c;
      bVar1 = std::operator<(local_10,pbVar3);
      if (!bVar1) {
        bVar1 = std::operator<(pbVar3,local_10);
        if (bVar1) break;
        pbVar3 = pbVar3 + -0x1c;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(pbVar3,local_10);
      }
    }
    if (local_c == param_1) {
      if (local_8 == param_2) {
        *in_ECX = pbVar3;
        in_ECX[1] = this;
        return;
      }
      if (this != local_8) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(pbVar3,this);
      }
      this = this + 0x1c;
      pbVar2 = local_8;
      this_00 = pbVar3;
      pbVar3 = pbVar3 + 0x1c;
LAB_007a617a:
      local_8 = local_8 + 0x1c;
    }
    else {
      pbVar2 = local_c + -0x1c;
      this_00 = local_8;
      local_c = pbVar2;
      if (local_8 != param_2) goto LAB_007a617a;
      this_00 = pbVar3 + -0x1c;
      if (pbVar2 != this_00) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(pbVar2,this_00);
      }
      this = this + -0x1c;
      pbVar3 = this_00;
      pbVar2 = this;
    }
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::swap(this_00,pbVar2);
  } while( true );
}


