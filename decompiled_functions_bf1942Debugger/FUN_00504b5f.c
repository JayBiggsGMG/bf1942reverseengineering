/*
 * Program: BF1942_r.exe
 * Function: FUN_00504b5f
 * Entry: 00504b5f
 * Naming: address-based
 */


void FUN_00504b5f(char param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *in_ECX;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  ushort uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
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
    iVar1 = FUN_006018db(3,local_24,0x41c,local_40);
    uVar11 = in_ECX[3];
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Template not found ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar11);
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
    iVar3 = FUN_006018db(5,local_40,0x424,local_24);
    iVar1 = *(int *)((int)in_ECX + 0x12);
    pcVar13 = " numObjects:";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    uVar9 = *(ushort *)(in_ECX + 4);
    pcVar12 = "/";
    uVar11 = in_ECX[3];
    pcVar10 = " tId:";
    pcVar8 = "with id:";
    (**(code **)*in_ECX)();
    pcVar7 = " ";
    iVar6 = in_ECX[1];
    pcVar5 = " R_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    std::operator<<(pbVar2,pcVar7);
  }
  else {
    iVar3 = FUN_006018db(5,local_40,0x420,local_24);
    iVar1 = *(int *)((int)in_ECX + 0x12);
    pcVar13 = " numObjects:";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    uVar9 = *(ushort *)(in_ECX + 4);
    pcVar12 = "/";
    uVar11 = in_ECX[3];
    pcVar10 = " tId:";
    pcVar8 = "with id:";
    (**(code **)*in_ECX)();
    pcVar7 = " ";
    iVar6 = in_ECX[1];
    pcVar5 = " S_GE:";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "conn:");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
    pbVar2 = std::operator<<(pbVar2,pcVar5);
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar6);
    std::operator<<(pbVar2,pcVar7);
  }
  pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00502291();
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar9);
  pbVar2 = std::operator<<(pbVar2,pcVar10);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar11);
  pbVar2 = std::operator<<(pbVar2,pcVar12);
  pbVar2 = std::operator<<(pbVar2,pbVar4);
  pbVar2 = std::operator<<(pbVar2,pcVar13);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar1);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


