/*
 * Program: BF1942_r.exe
 * Function: FUN_0072e2cd
 * Entry: 0072e2cd
 * Naming: address-based
 */


void FUN_0072e2cd(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x48) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_pCurrentVertexBlock!=0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar1 = FUN_006018db(3,local_3c,0xb5,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "No vertex block has been set! A vertex block must be set before setting an index block"
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *(int *)(in_ECX + 0x60) = param_2;
    *(int *)(in_ECX + 0x58) = param_1;
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x154))
                      (*(int **)(in_ECX + 0x90),*(undefined4 *)(param_1 + 0x2c),
                       *(int *)(*(int *)(in_ECX + 0x48) + 4) + param_2);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar1 = FUN_006018db(0,local_20,0xba,local_3c);
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x154))
                        (*(int **)(in_ECX + 0x90),*(undefined4 *)(*(int *)(in_ECX + 0x58) + 0x2c),
                         *(int *)(*(int *)(in_ECX + 0x48) + 4) + *(int *)(in_ECX + 0x60));
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  return;
}


