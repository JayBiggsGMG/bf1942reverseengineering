/*
 * Program: BF1942_r.exe
 * Function: FUN_0068faef
 * Entry: 0068faef
 * Naming: address-based
 */


void FUN_0068faef(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x74) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0xb4))(0x200,0x200,1,2,0x28,local_3c,0);
    thunk_FUN_0049d0a6(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    if (*(int *)(in_ECX + 0x74) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\ToolRayTracer\\RayTracer.cpp");
      iVar2 = FUN_006018db(4,local_3c,0x554,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "could not create target texture");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0xb4))(0x200,0x200,1,2,0x44,local_20,0);
    thunk_FUN_0049d0a6(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int *)(in_ECX + 0x78) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\ToolRayTracer\\RayTracer.cpp");
      iVar2 = FUN_006018db(4,local_20,0x55b,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "could not create sysMem texture");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  FUN_0068f233();
  if (*(int *)(in_ECX + 0x70) == 0) {
    puVar3 = (undefined4 *)thunk_FUN_00494e6c(8);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_LAB_00b78ed8;
      puVar3[1] = 1;
    }
    *(undefined4 **)(in_ECX + 0x70) = puVar3;
  }
  iVar2 = *(int *)(in_ECX + 0x24);
  if (iVar2 != 0) {
    FUN_0068e88a();
    thunk_FUN_00494f3a(iVar2);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return;
}


