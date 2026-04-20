/*
 * Program: BF1942_r.exe
 * Function: FUN_00742cd4
 * Entry: 00742cd4
 * Naming: address-based
 */


undefined4 FUN_00742cd4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined1 local_548 [1260];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  if ((DAT_00d05754 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*DAT_00d05754 + 0x1c4))(), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x18))(piVar1,&local_8);
    iVar2 = (**(code **)(*local_8 + 0x14))(local_8,0,0,local_548);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\RendPCDX8\\PCDX8Caps.cpp");
      iVar2 = FUN_006018db(0,local_40,0x2c1,local_24);
      uVar3 = (**(code **)(*local_8 + 0x14))(local_8,0,0,local_548);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_5c,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    (**(code **)(*local_8 + 8))(local_8);
    uVar3 = FUN_00742cb8();
    return uVar3;
  }
  return 0;
}


