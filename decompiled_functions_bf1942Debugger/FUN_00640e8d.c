/*
 * Program: BF1942_r.exe
 * Function: FUN_00640e8d
 * Entry: 00640e8d
 * Naming: address-based
 */


void FUN_00640e8d(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  undefined4 *puVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  FUN_00640e71(param_1);
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_00b69e44;
    puVar1[1] = 1;
  }
  FUN_0063e71d(puVar1);
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    puVar5 = puVar1 + 9;
    do {
      (**(code **)(*DAT_00c549c4 + 0x30))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      uVar2 = (**(code **)(*DAT_00c549c4 + 0xb4))(0x80,0x80,1,2,8,local_24,0);
      thunk_FUN_0049d0a6(uVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)((int)puVar5 + 6) = 0;
      puVar5[-7] = 0;
      puVar5[-5] = 0;
      puVar5[-4] = 0;
      puVar5[-2] = 0;
      puVar5[-1] = 0;
      *puVar5 = 0;
      uVar2 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xb02c400,0x7a13e,0);
      FUN_0063e6d2(uVar2);
      (**(code **)(*(int *)*puVar1 + 0x40))(1);
      puVar1 = puVar1 + 0x13;
      puVar5 = puVar5 + 0x13;
    } while (puVar1 != *(undefined4 **)(local_8 + 8));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\FxVisual\\ShadowManager.cpp");
  iVar3 = FUN_006018db(0,local_24,0x90,local_40);
  pcVar6 = " shadows.";
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Shadow manager intialized with ");
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_1);
  std::operator<<(pbVar4,pcVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


