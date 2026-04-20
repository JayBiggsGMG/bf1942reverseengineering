/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ed30
 * Entry: 0096ed30
 * Naming: address-based
 */


undefined4 FUN_0096ed30(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  if (param_1 == 0) {
    *(undefined1 *)((int)in_ECX + 0x45) = 1;
  }
  else {
    piVar1 = in_ECX + 2;
    iVar3 = (**(code **)**(undefined4 **)(param_1 + 0xc))
                      (*(undefined4 **)(param_1 + 0xc),&DAT_00bc5c0c,piVar1);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\SfxPc\\BufferData.cpp");
      iVar3 = FUN_006018db(0,local_40,0x137,local_24);
      uVar4 = (**(code **)**(undefined4 **)(param_1 + 0xc))
                        (*(undefined4 **)(param_1 + 0xc),&DAT_00bc5c0c,piVar1);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_5c,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    uVar2 = *(undefined1 *)(param_1 + 4);
    *(undefined1 *)(in_ECX + 0x11) = 0;
    in_ECX[4] = 0;
    in_ECX[6] = 0;
    *(undefined1 *)(in_ECX + 0x13) = 0;
    *(undefined1 *)((int)in_ECX + 0x4d) = 0;
    *(undefined1 *)(in_ECX + 3) = uVar2;
    *(undefined1 *)((int)in_ECX + 0xd) = 1;
    in_ECX[0xd] = *(int *)(param_1 + 0x10);
    (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,local_8);
    (**(code **)(*in_ECX + 0x50))();
    FUN_0096ded5();
  }
  return 1;
}


