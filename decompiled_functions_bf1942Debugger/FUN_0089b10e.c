/*
 * Program: BF1942_r.exe
 * Function: FUN_0089b10e
 * Entry: 0089b10e
 * Naming: address-based
 */


int FUN_0089b10e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(undefined4 **)(in_ECX + 0x50) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x50);
  }
  while( true ) {
    if (puVar4 == *(undefined4 **)(in_ECX + 0x50)) {
      return -1;
    }
    iVar1 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + puVar4[2] * 4) + 0xd4))
                      ();
    if (iVar1 == param_1) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  iVar1 = puVar4[2];
  thunk_FUN_0047b5cb(&param_1,puVar4);
  if (iVar1 == -1) {
    return -1;
  }
  param_1 = iVar1;
  thunk_FUN_0047e54e(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  uVar5 = 0;
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + iVar1 * 4) + 0xb0))(0);
  FUN_0083348a(uVar5);
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + iVar1 * 4) + 200))(1);
  iVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + iVar1 * 4) + 0xa8))();
  *(undefined4 *)(*(int *)(in_ECX + 0x68) + iVar2 * 4) = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\BotManager.cpp");
  iVar3 = FUN_006018db(0,local_3c,1000,local_20);
  iVar2 = iVar1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                         "Tobester: deactivating ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return iVar1;
}


