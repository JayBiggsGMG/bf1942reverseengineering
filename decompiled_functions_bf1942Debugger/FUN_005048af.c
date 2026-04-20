/*
 * Program: BF1942_r.exe
 * Function: FUN_005048af
 * Entry: 005048af
 * Naming: address-based
 */


void FUN_005048af(char param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *in_ECX;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  ushort uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  local_8 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))(in_ECX[3]);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"templ");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameEvent.cpp");
    iVar1 = FUN_006018db(3,local_24,0x3c9,local_40);
    uVar10 = in_ECX[3];
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Template not found ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"BFMultiPlayer\\GameEvent.cpp");
  if (param_1 == '\0') {
    iVar3 = FUN_006018db(5,local_40,0x3d1,local_24);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    uVar8 = *(ushort *)(in_ECX + 4);
    pcVar11 = "/";
    uVar10 = in_ECX[3];
    pcVar9 = " tId:";
    pcVar7 = "with id:";
    (**(code **)*in_ECX)();
    pcVar6 = " ";
    iVar1 = in_ECX[1];
    pcVar5 = " R_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar1);
    std::operator<<(pbVar2,pcVar6);
  }
  else {
    iVar3 = FUN_006018db(5,local_40,0x3cd,local_24);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    uVar8 = *(ushort *)(in_ECX + 4);
    pcVar11 = "/";
    uVar10 = in_ECX[3];
    pcVar9 = " tId:";
    pcVar7 = "with id:";
    (**(code **)*in_ECX)();
    pcVar6 = " ";
    iVar1 = in_ECX[1];
    pcVar5 = " S_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar1);
    std::operator<<(pbVar2,pcVar6);
  }
  pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar8);
  pbVar2 = std::operator<<(pbVar2,pcVar9);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar10);
  pbVar2 = std::operator<<(pbVar2,pcVar11);
  std::operator<<(pbVar2,pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


