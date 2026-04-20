/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9135
 * Entry: 006e9135
 * Naming: address-based
 */


uint FUN_006e9135(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint extraout_EAX;
  uint uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x14);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar5,param_1);
  FUN_006cdaca(param_2);
  iVar2 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(pbVar5,2,0,0);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\ZipArchive.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x111,local_20);
    pcVar6 = "\"";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Couldn\'t open zip file \"");
    pbVar3 = std::operator<<(pbVar3,pbVar5);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar5 = local_20;
  }
  else {
    FUN_006e7863(iVar2);
    if (*(int *)(in_ECX + 0x10) != 0) {
      if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x10))();
      }
      puVar1 = *(undefined4 **)(in_ECX + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      uVar4 = FUN_006e8f29();
      return uVar4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\IoFile\\ZipArchive.cpp");
    iVar2 = FUN_006018db(2,local_20,0x119,local_3c);
    pcVar6 = "\" doesn\'t support the INonlinearStream interface, which zip archives require";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "The zip file \"");
    pbVar3 = std::operator<<(pbVar3,pbVar5);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbVar5 = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
  return extraout_EAX & 0xffffff00;
}


