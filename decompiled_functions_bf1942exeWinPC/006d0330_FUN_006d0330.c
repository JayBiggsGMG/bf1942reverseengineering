// Function: FUN_006d0330
// Address: 006d0330


void __thiscall
FUN_006d0330(undefined4 *param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *param_3)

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
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this_00;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_8;
  
  this = param_2 + (((int)param_3 - (int)param_2) / 0x38) * 0x1c;
  FUN_006d01b0(param_2,this,param_3 + -0x1c);
  pbVar1 = this;
  while (local_8 = pbVar1, param_2 < local_8) {
    pbVar1 = local_8 + -0x1c;
    bVar2 = std::operator<(pbVar1,local_8);
    if ((bVar2) || (bVar2 = std::operator<(local_8,pbVar1), bVar2)) break;
  }
  do {
    this = this + 0x1c;
    pbVar1 = this;
    this_00 = local_8;
    pbVar4 = local_8;
    if (param_3 <= this) break;
    bVar2 = std::operator<(this,local_8);
    if ((bVar2) || (bVar2 = std::operator<(local_8,this), bVar2)) break;
  } while( true );
joined_r0x006d03e4:
  pbVar3 = pbVar4;
  if (param_3 <= pbVar1) {
joined_r0x006d041f:
    while (param_2 < pbVar4) {
      pbVar3 = pbVar3 + -0x1c;
      bVar2 = std::operator<(pbVar3,this_00);
      if (!bVar2) {
        bVar2 = std::operator<(this_00,pbVar3);
        pbVar4 = local_8;
        if (bVar2) break;
        this_00 = this_00 + -0x1c;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(this_00,pbVar3);
      }
      local_8 = local_8 + -0x1c;
      pbVar4 = local_8;
    }
    if (pbVar4 == param_2) {
      if (pbVar1 == param_3) {
        *param_1 = this_00;
        param_1[1] = this;
        return;
      }
      if (this != pbVar1) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(this_00,this);
      }
      this = this + 0x1c;
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::swap(this_00,pbVar1);
      pbVar1 = pbVar1 + 0x1c;
      this_00 = this_00 + 0x1c;
    }
    else {
      local_8 = pbVar4 + -0x1c;
      pbVar4 = local_8;
      if (pbVar1 == param_3) {
        this_00 = this_00 + -0x1c;
        if (local_8 != this_00) {
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::swap(local_8,this_00);
        }
        this = this + -0x1c;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(this_00,this);
      }
      else {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::swap(pbVar1,local_8);
        pbVar1 = pbVar1 + 0x1c;
      }
    }
    goto joined_r0x006d03e4;
  }
  bVar2 = std::operator<(this_00,pbVar1);
  pbVar5 = this;
  if (!bVar2) {
    bVar2 = std::operator<(pbVar1,this_00);
    if (bVar2) goto joined_r0x006d041f;
    pbVar5 = this + 0x1c;
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::swap(this,pbVar1);
  }
  this = pbVar5;
  pbVar1 = pbVar1 + 0x1c;
  goto joined_r0x006d03e4;
}


