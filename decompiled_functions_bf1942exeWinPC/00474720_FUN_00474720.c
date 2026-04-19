// Function: FUN_00474720
// Address: 00474720


int __thiscall
FUN_00474720(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_2);
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  bVar1 = std::operator==(this,"lan");
  if (bVar1) {
    iVar2 = FUN_0045baf0(0x1c);
    if (iVar2 != 0) {
      uVar3 = FUN_00478c50(this,*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      return param_1;
    }
  }
  else {
    bVar1 = std::operator==(this,"gamespy");
    if (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Unknown service id: ");
      std::operator<<(pbVar4,param_2);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      return param_1;
    }
    iVar2 = FUN_0045baf0(0x68);
    if (iVar2 != 0) {
      uVar3 = FUN_00478480(this,*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return param_1;
}


