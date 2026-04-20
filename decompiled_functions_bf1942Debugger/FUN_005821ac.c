/*
 * Program: BF1942_r.exe
 * Function: FUN_005821ac
 * Entry: 005821ac
 * Naming: address-based
 */


void FUN_005821ac(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_005803df();
  in_ECX[0x1b] = &PTR_LAB_00af4ff8;
  in_ECX[0x1c] = 0;
  *in_ECX = &PTR_LAB_00b4c620;
  in_ECX[0x1b] = &PTR_LAB_00b4c610;
  puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar4 = in_ECX + 0x1d;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x2d] = 0x3c23d70a;
  FUN_0058061f();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x31));
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0xf] = 0x48e7cae0;
  in_ECX[0x13] = param_1;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[1] = 0x2090400;
  if (DAT_00c3b374 == (int *)0x0) {
    DAT_00c3b374 = (int *)(**(code **)(*DAT_00c285d4 + 8))(0xc35b);
    if (DAT_00c3b374 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"mObjectManagerImpl");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,".\\Engine/WorldObject/Object.inl");
      iVar3 = FUN_006018db(3,local_3c,0x40,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "There must be an IObjectManagerForImpl!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  uVar2 = (**(code **)(*DAT_00c3b374 + 0xd4))();
  in_ECX[0x12] = uVar2;
  (**(code **)(*DAT_00c3b374 + 0xd8))();
  return;
}


