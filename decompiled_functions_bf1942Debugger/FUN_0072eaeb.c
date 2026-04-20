/*
 * Program: BF1942_r.exe
 * Function: FUN_0072eaeb
 * Entry: 0072eaeb
 * Naming: address-based
 */


void FUN_0072eaeb(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 0x34) != 0) &&
     (iVar1 = *(int *)(in_ECX + 0x34) + -1, *(int *)(in_ECX + 0x34) = iVar1, iVar1 < 1)) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x8c))(*(int **)(in_ECX + 0x90));
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar1 = FUN_006018db(0,local_3c,0x208,local_20);
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x8c))(*(int **)(in_ECX + 0x90));
      uVar2 = FUN_004b299a(uVar2);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    DAT_00d05750 = 0;
  }
  return;
}


