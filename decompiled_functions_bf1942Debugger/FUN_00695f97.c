/*
 * Program: BF1942_r.exe
 * Function: FUN_00695f97
 * Entry: 00695f97
 * Naming: address-based
 */


undefined4 FUN_00695f97(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  int *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int *local_c;
  uint local_8;
  
  local_10 = in_ECX;
  iVar1 = FUN_00695cb1();
  piVar2 = DAT_00c6b258;
  if (iVar1 == *(int *)(&DAT_00c6afb8 + in_ECX * 4)) {
    uVar5 = 0;
  }
  else {
    *(int *)(&DAT_00c6afb8 + in_ECX * 4) = iVar1;
    (**(code **)(*piVar2 + 0x1d8))(iVar1);
    if (in_EDX != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*in_EDX + 8))(0x7a125);
      local_c = piVar2;
      if (piVar2 != (int *)0x0) {
        iVar4 = *DAT_00c6b258;
        local_8 = (**(code **)(*piVar2 + 0x38))();
        local_8 = local_8 >> 3;
        iVar3 = (**(code **)(*piVar2 + 0x34))();
        local_8 = local_8 * iVar3;
        iVar3 = (**(code **)(*piVar2 + 0x30))();
        (**(code **)(iVar4 + 0x1d4))(local_8 * iVar3);
        in_ECX = local_10;
      }
    }
    piVar2 = DAT_00c6b264;
    (&DAT_00c6b215)[in_ECX] = 0;
    iVar4 = (**(code **)(*piVar2 + 0xf4))(piVar2,in_ECX,iVar1);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\Rend\\States.cpp");
      iVar4 = FUN_006018db(0,local_2c,0x396,local_48);
      uVar5 = (**(code **)(*DAT_00c6b264 + 0xf4))(DAT_00c6b264,in_ECX,iVar1);
      uVar5 = FUN_004b299a(uVar5);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_64,uVar5);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    uVar5 = 1;
  }
  return uVar5;
}


