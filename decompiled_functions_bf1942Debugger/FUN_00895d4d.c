/*
 * Program: BF1942_r.exe
 * Function: FUN_00895d4d
 * Entry: 00895d4d
 * Naming: address-based
 */


void FUN_00895d4d(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  iVar4 = iVar1 * 4;
  if (*(int *)(iVar4 + *(int *)(in_ECX + 0x5c)) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_bots[botId] != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\SAI.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x418,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Trying to remove bot that is not present.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x6c);
  }
  for (; (puVar3 != *(undefined4 **)(in_ECX + 0x6c) && (puVar3[2] != iVar1));
      puVar3 = (undefined4 *)*puVar3) {
  }
  if (puVar3 == *(undefined4 **)(in_ECX + 0x6c)) {
    FUN_008953f8(in_ECX);
  }
  else {
    FUN_00754e47(&param_1,puVar3);
  }
  iVar1 = *(int *)(iVar4 + *(int *)(in_ECX + 0x5c));
  if (iVar1 != 0) {
    thunk_FUN_00494f3a(iVar1);
  }
  *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x5c)) = 0;
  return;
}


