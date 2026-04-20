/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b65f
 * Entry: 0083b65f
 * Naming: address-based
 */


uint FUN_0083b65f(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [12];
  
  cVar1 = (**(code **)(*param_1 + 0x68))();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"static_cast<AIObject*>(obj)->isPrimary()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_2c,0x4b3,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  uVar2 = (**(code **)(*param_1 + 0x24))();
  if (uVar2 == 0) {
    uVar2 = FUN_007fafc6();
    bVar4 = (char)uVar2 == '\0';
  }
  else {
    bVar4 = uVar2 == *(uint *)(in_ECX + 4);
  }
  if (bVar4) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x18))();
    thunk_FUN_0046e4f4(local_10,uVar3);
    fVar5 = (float10)thunk_FUN_00428c37();
    if ((float10)*(float *)(in_ECX + 0x14) <= fVar5) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


