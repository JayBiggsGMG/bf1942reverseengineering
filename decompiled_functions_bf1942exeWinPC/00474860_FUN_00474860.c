// Function: FUN_00474860
// Address: 00474860


int __thiscall
FUN_00474860(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [20];
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [12];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_2);
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = param_6;
  bVar1 = std::operator==(this,(char *)&PTR_LAB_008c4018);
  if (bVar1) {
    iVar2 = FUN_0045baf0();
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_128,param_4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148,this)
      ;
      uVar3 = FUN_00479ac0();
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      return param_1;
    }
  }
  else {
    bVar1 = std::operator==(this,"gamespy");
    if (!bVar1) {
      bVar1 = std::operator==(this,"lan");
      if (!bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        uStack_118 = 4;
        uStack_11c = 0x474958;
        iVar2 = FUN_005821a0();
        uStack_118 = 0x474968;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"unknown service: ");
        std::operator<<(pbVar4,this);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        return param_1;
      }
    }
    iVar2 = FUN_0045baf0();
    if (iVar2 != 0) {
      uStack_134 = 0x4749d6;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffed4,param_4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffeb4,this);
      uVar3 = FUN_00479010();
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return param_1;
}


