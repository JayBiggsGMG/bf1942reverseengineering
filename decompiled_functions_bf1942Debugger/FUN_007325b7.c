/*
 * Program: BF1942_r.exe
 * Function: FUN_007325b7
 * Entry: 007325b7
 * Naming: address-based
 */


uint FUN_007325b7(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint extraout_EAX;
  uint uVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = param_1 - *(int *)(in_ECX + 100) & 0x3f;
  if (uVar1 < 0x20) {
    *(uint *)(in_ECX + 100) = param_1;
    uVar4 = 0;
    if (uVar1 != 0) {
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        if ((param_2 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
          *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + 1;
          param_1 = param_1 & 0xffffff;
        }
        else {
          param_1 = CONCAT13(1,(undefined3)param_1);
        }
        FUN_00732346((int)&param_1 + 3);
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
      }
      uVar4 = *(uint *)(in_ECX + 0x70);
      if (*(uint *)(in_ECX + 0x6c) < uVar4) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
        iVar2 = FUN_006018db(2,local_3c,0x225,local_20);
        uVar1 = *(uint *)(in_ECX + 0x6c);
        pcVar5 = " ns: ";
        uVar4 = *(uint *)(in_ECX + 0x70);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"numconfirmed > numSent nc: ");
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar4);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\IoNetworkProtocolNew\\SWConnection.cpp");
        iVar2 = FUN_006018db(4,local_20,0x228,local_3c);
        uVar1 = *(uint *)(in_ECX + 0x6c);
        pcVar5 = " ns: ";
        uVar4 = *(uint *)(in_ECX + 0x70);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"numconfirmed > numSent nc: ");
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar4);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        return extraout_EAX & 0xffffff00;
      }
    }
    uVar1 = CONCAT31((int3)(uVar4 >> 8),1);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


