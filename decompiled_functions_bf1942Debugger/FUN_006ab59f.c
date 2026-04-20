/*
 * Program: BF1942_r.exe
 * Function: FUN_006ab59f
 * Entry: 006ab59f
 * Naming: address-based
 */


undefined4 FUN_006ab59f(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(int *)(in_ECX[0x2f] + 0x74) = *(int *)(in_ECX[0x2f] + 0x74) + 1;
  uVar5 = *(ushort *)(param_1 + 1) & 0x3f;
  iVar4 = uVar5 - *(int *)(in_ECX[0x2f] + 0x60);
  if ((iVar4 == 0) || (0x1f < ((byte)iVar4 & 0x3f))) {
    if (*(char *)((int)in_ECX + 0xfe) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
      uVar6 = *(undefined4 *)(in_ECX[0x2f] + 0x60);
      iVar4 = FUN_006018db(0,local_20,0x400,local_3c);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,
                            "** Old serialNumber received, dropping packet %d, recvSerialU is %d",
                            uVar5,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    in_ECX[0x30] = 0;
    uVar6 = 0xb;
  }
  else {
    cVar1 = FUN_007325b7(*(ushort *)(param_1 + 1) >> 6 & 0x3f,*(undefined4 *)(param_1 + 3));
    if (cVar1 == '\0') {
      (**(code **)(*in_ECX + 0x18))(0xd);
    }
    iVar4 = in_ECX[0x2f];
    cVar1 = FUN_006a5649();
    if (cVar1 == '\0') {
      in_ECX[0x30] = param_2;
      in_ECX[0x31] = 7;
      in_ECX[0x32] = uVar5;
      uVar2 = uVar5 - *(int *)(iVar4 + 0x60) & 0x3f;
      if (1 < uVar2) {
        *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) + (uVar2 - 1);
        *(int *)(in_ECX[0x2f] + 0xf0) = *(int *)(in_ECX[0x2f] + 0xf0) << ((char)uVar2 - 1U & 0x1f);
      }
      if (*(char *)((int)in_ECX + 0xfe) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
        iVar4 = FUN_006018db(0,local_20,0x437,local_3c);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"** received serial %d Size %d",uVar5,in_ECX[0x30]);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      FUN_006a56f5(1,1);
      *(uint *)(in_ECX[0x2f] + 0x60) = uVar5;
      *(int *)(in_ECX[0x2f] + 0x78) = *(int *)(in_ECX[0x2f] + 0x78) + 1;
      *(int *)(in_ECX[0x2f] + 0x80) = *(int *)(in_ECX[0x2f] + 0x80) + param_2;
      in_ECX[0x33] = 0;
      cVar1 = FUN_00730f57(in_ECX + 0x30);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
        iVar4 = FUN_006018db(4,local_20,1099,local_3c);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"RecvQueue overflow");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      in_ECX[0x30] = 0;
      uVar6 = 0;
    }
    else {
      in_ECX[0x30] = 0;
      uVar2 = uVar5 - *(int *)(iVar4 + 0x60) & 0x3f;
      if (1 < uVar2) {
        *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) + (uVar2 - 1);
        *(int *)(in_ECX[0x2f] + 0xf0) = *(int *)(in_ECX[0x2f] + 0xf0) << ((char)uVar2 - 1U & 0x1f);
      }
      if (*(char *)((int)in_ECX + 0xfe) != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
        iVar4 = FUN_006018db(0,local_3c,0x41d,local_20);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"** rb full received and dropped serial %d",uVar5);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      *(int *)(in_ECX[0x2f] + 0x84) = *(int *)(in_ECX[0x2f] + 0x84) + 1;
      *(int *)(in_ECX[0x2f] + 0xf0) = *(int *)(in_ECX[0x2f] + 0xf0) << 1;
      *(uint *)(in_ECX[0x2f] + 0x60) = uVar5;
      FUN_006aa726(0xe);
      uVar6 = 0xe;
    }
  }
  return uVar6;
}


