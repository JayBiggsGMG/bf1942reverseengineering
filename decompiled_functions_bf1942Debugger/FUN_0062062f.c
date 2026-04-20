/*
 * Program: BF1942_r.exe
 * Function: FUN_0062062f
 * Entry: 0062062f
 * Naming: address-based
 */


void FUN_0062062f(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *in_ECX;
  ushort uVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  uint local_c;
  uint local_8;
  
  FUN_0061d1f1(0);
  FUN_0061f89f(param_1,local_1c);
  if ((local_18 == 0) || (local_14 - local_18 >> 2 == 0)) {
    iVar3 = *(int *)(param_1 + 0x68);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"Engine\\IoNetwork\\NetworkManager.cpp");
      iVar3 = FUN_006018db(0,local_38,0x199,local_54);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_70,"no networkable found");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"Engine\\IoNetwork\\NetworkManager.cpp");
      uVar5 = *(ushort *)(iVar3 + 4);
      iVar1 = FUN_006018db(0,local_54,0x187,local_38);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Removing descriptors id ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      iVar1 = (**(code **)(*in_ECX + 0x28))(*(undefined2 *)(iVar3 + 4));
      local_8 = (uint)*(ushort *)(iVar3 + 4);
      FUN_0061e604(&local_8);
      local_8 = (uint)*(ushort *)(iVar3 + 4);
      FUN_0061e6dd(&local_8);
      local_8 = (uint)*(ushort *)(iVar3 + 4);
      FUN_0061e6dd(&local_8);
      local_8 = (uint)*(ushort *)(iVar3 + 4);
      FUN_0061e6dd(&local_8);
      FUN_0061bab9(iVar1);
      if (iVar1 != 0) {
        FUN_00620610(1);
      }
    }
  }
  for (param_1 = local_18; param_1 != local_14; param_1 = param_1 + 4) {
    iVar3 = thunk_FUN_0042029c();
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x68);
      if (iVar3 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_8c,"Engine\\IoNetwork\\NetworkManager.cpp");
        iVar3 = FUN_006018db(0,local_8c,0x1b9,local_70);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_a8,"no networkable found");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,"Engine\\IoNetwork\\NetworkManager.cpp");
        local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)(iVar3 + 4));
        iVar1 = FUN_006018db(0,local_38,0x1a5,local_54);
        uVar6 = local_8;
        pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"Removing descriptors id ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,(ushort)uVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        local_8 = (**(code **)(*in_ECX + 0x28))(*(undefined2 *)(iVar3 + 4));
        local_c = (uint)*(ushort *)(iVar3 + 4);
        FUN_0061e604(&local_c);
        local_c = (uint)*(ushort *)(iVar3 + 4);
        FUN_0061e6dd(&local_c);
        local_c = (uint)*(ushort *)(iVar3 + 4);
        FUN_0061e6dd(&local_c);
        local_c = (uint)*(ushort *)(iVar3 + 4);
        FUN_0061e6dd(&local_c);
        FUN_0061bab9(local_8);
        if (local_8 != 0) {
          FUN_00620610(1);
        }
      }
    }
  }
  FUN_0061f30f();
  return;
}


