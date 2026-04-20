/*
 * Program: BF1942_r.exe
 * Function: FUN_007312b3
 * Entry: 007312b3
 * Naming: address-based
 */


undefined4 FUN_007312b3(int *param_1)

{
  char cVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_1 == (int *)0x0) {
    uVar4 = 5;
  }
  else {
    FUN_00730f35();
    (**(code **)(*param_1 + 0x14))(in_ECX + 0xbc);
    iVar5 = **(int **)(in_ECX + 0x40);
    while (0 < iVar5) {
      piVar2 = (int *)FUN_0076745d();
      if (piVar2 != (int *)0x0) {
        if (0x1e < ((char)piVar2[2] - (char)*(undefined4 *)(in_ECX + 100) & 0x3fU)) {
          *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
          return 0xf;
        }
        iVar5 = piVar2[5];
        *(ushort *)(iVar5 + 1) =
             *(ushort *)(iVar5 + 1) ^
             (*(short *)(in_ECX + 0x60) << 6 ^ *(ushort *)(iVar5 + 1)) & 0xfc0;
        *(undefined4 *)(iVar5 + 3) = *(undefined4 *)(in_ECX + 0xf0);
        cVar1 = (**(code **)(*param_1 + 4))(piVar2[5],*piVar2);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
          iVar5 = FUN_006018db(0,local_24,0x1df,local_40);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_5c,"SEND FAILED???");
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          return 6;
        }
        if (*(char *)(in_ECX + 0x108) != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
          local_8 = FUN_006018db(0,local_40,0x1ea,local_24);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_5c,"** conn %d: Send %d Size %d DebugSerial %d",
                                *(undefined4 *)(in_ECX + 0xb8),piVar2[2],*piVar2);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        iVar5 = piVar2[2];
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + 1;
        *(int *)(in_ECX + 0x68) = iVar5;
        *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + *piVar2;
        FUN_00767439();
      }
      iVar5 = **(int **)(in_ECX + 0x40);
    }
    FUN_00731098();
    uVar4 = 0;
  }
  return uVar4;
}


