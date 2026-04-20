/*
 * Program: BF1942_r.exe
 * Function: FUN_0062046c
 * Entry: 0062046c
 * Naming: address-based
 */


undefined2 FUN_0062046c(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [12];
  undefined1 local_1c [16];
  int local_c;
  int *local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)(*param_1 + 8))(0x57f7b4d2);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_00494e6c(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_0061d1a8(0);
    }
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\IoNetwork\\NetworkManager.cpp");
      local_c = FUN_006018db(4,local_28,0xd8,local_44);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,"Failed to allocate memory for networkable descriptor");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar3)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    FUN_0061d15f(0);
    FUN_0061f4ad(&param_1);
    FUN_00620335(local_1c);
    param_2 = FUN_0061e440(param_2);
    if ((short)param_2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\IoNetwork\\NetworkManager.cpp");
      iVar4 = FUN_006018db(4,local_44,0xe3,local_60);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_7c,"Failed to assign networkID");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    }
    (**(code **)(*local_8 + 0x70))(iVar2,param_2);
    *(undefined1 *)(iVar2 + 0x1c) = 1;
    uVar1 = (undefined2)param_1[1];
    FUN_0061f2ae();
  }
  else {
    uVar1 = (**(code **)(*in_ECX + 0x10))(*(undefined4 *)(iVar2 + 8),param_2);
  }
  return uVar1;
}


