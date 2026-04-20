/*
 * Program: BF1942_r.exe
 * Function: FUN_008020de
 * Entry: 008020de
 * Naming: address-based
 */


void FUN_008020de(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_008014d7(&local_8,param_1);
  iVar3 = local_8;
  if (local_8 == *(int *)(in_ECX + 0x68)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar3 = FUN_006018db(0,local_40,0x327,local_24);
    pcVar4 = " is not added to the strategic object manager.";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Objective ");
    pbVar2 = std::operator<<(pbVar2,param_1);
    std::operator<<(pbVar2,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (local_8 + 0x2c);
    local_8 = FUN_00801c34(pbVar5);
    if (local_8 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"sa != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
      iVar1 = FUN_006018db(3,local_24,0x321,local_40);
      pcVar6 = ".";
      pcVar4 = " tied to nonexisting area ";
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Objective ");
      pbVar2 = std::operator<<(pbVar2,param_1);
      pbVar2 = std::operator<<(pbVar2,pcVar4);
      pbVar2 = std::operator<<(pbVar2,pbVar5);
      std::operator<<(pbVar2,pcVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    FUN_0082ab84(*(undefined4 *)(iVar3 + 0x28));
  }
  return;
}


