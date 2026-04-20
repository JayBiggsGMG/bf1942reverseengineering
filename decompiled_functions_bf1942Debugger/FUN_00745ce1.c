/*
 * Program: BF1942_r.exe
 * Function: FUN_00745ce1
 * Entry: 00745ce1
 * Naming: address-based
 */


undefined4 FUN_00745ce1(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == in_ECX[0x12]) {
    uVar2 = 1;
  }
  else {
    piVar1 = (int *)in_ECX[10];
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 8))(piVar1);
      if (iVar3 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"m_pDX8VertexBuffer->Release() == 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
        iVar3 = FUN_006018db(3,local_3c,0x1b6,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        " resizeVertexBuffers, couldn\'t deallocate vertexbuffer, refCount != 0");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      DAT_00c74f74 = DAT_00c74f74 + -1;
      FUN_007412a6(0xffffffff);
    }
    if (param_1 < (uint)in_ECX[0x12]) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar3 = FUN_006018db(4,local_20,0x1bc,local_3c);
      pcVar6 = " newSz:";
      uVar5 = in_ECX[0x12];
      uVar7 = param_1;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "tries to shrink the dynamicVB. oldSz:");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
      pbVar4 = std::operator<<(pbVar4,pcVar6);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    in_ECX[10] = 0;
    in_ECX[0x12] = param_1;
    *(undefined1 *)(in_ECX + 0x13) = 1;
    (**(code **)(*in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x13) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


