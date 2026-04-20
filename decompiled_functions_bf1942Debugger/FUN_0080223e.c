/*
 * Program: BF1942_r.exe
 * Function: FUN_0080223e
 * Entry: 0080223e
 * Naming: address-based
 */


void FUN_0080223e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_008014d7(&local_8,param_1);
  if (local_8 == *(int *)(in_ECX + 0x68)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar1 = FUN_006018db(0,local_24,0x33b,local_40);
    pcVar3 = " is not added to the strategic object manager.";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Objective ");
    pbVar2 = std::operator<<(pbVar2,param_1);
    std::operator<<(pbVar2,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    iVar1 = FUN_00801c34(local_8 + 0x2c);
    if (iVar1 != 0) {
      FUN_0082ab95(*(undefined4 *)(local_8 + 0x28));
    }
  }
  return;
}


