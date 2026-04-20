/*
 * Program: BF1942_r.exe
 * Function: FUN_006c76ca
 * Entry: 006c76ca
 * Naming: address-based
 */


void FUN_006c76ca(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *in_ECX;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int **)*param_2 != (int *)0x0) {
    (**(code **)(**(int **)*param_2 + 4))();
  }
  uVar2 = (**(code **)(*in_ECX + 0x28))(param_2[2],param_2[1],0);
  *(undefined4 *)*param_2 = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  cVar1 = (**(code **)(*in_ECX + 0x1c))(param_2[2],local_58);
  if (cVar1 == '\0') {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_20,"Unknown ID %d",param_2[2]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_58,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(int *)*param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Core\\ClassManager.cpp");
    iVar4 = FUN_006018db(2,local_3c,0xfd,local_20);
    pcVar7 = "\"";
    pbVar3 = local_58;
    pcVar6 = "\" using class \"";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Error creating singleton \"");
    pbVar5 = std::operator<<(pbVar5,param_1);
    pbVar5 = std::operator<<(pbVar5,pcVar6);
    pbVar5 = std::operator<<(pbVar5,pbVar3);
    std::operator<<(pbVar5,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    pbVar3 = local_20;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\Core\\ClassManager.cpp");
    iVar4 = FUN_006018db(0,local_20,0x101,local_3c);
    pcVar7 = "\")";
    pbVar3 = local_58;
    pcVar6 = "\" was created using class: \"";
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Singleton \"");
    pbVar5 = std::operator<<(pbVar5,param_1);
    pbVar5 = std::operator<<(pbVar5,pcVar6);
    pbVar5 = std::operator<<(pbVar5,pbVar3);
    std::operator<<(pbVar5,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbVar3 = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return;
}


