/*
 * Program: BF1942_r.exe
 * Function: FUN_0080e666
 * Entry: 0080e666
 * Naming: address-based
 */


uint FUN_0080e666(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint extraout_EAX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = DAT_00d34f44;
  piVar1 = DAT_00d34f40;
  if ((DAT_00d34f44 == (int *)0x0) || (DAT_00d34f40 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar4 = FUN_006018db(2,local_20,0x3bf,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Error while addSearchType: No active pathfinding");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
LAB_0080e7a9:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    uVar3 = extraout_EAX & 0xffffff00;
  }
  else {
    if (param_2 != 0xffffffff) {
      uVar3 = (**(code **)(*DAT_00d34f40 + 4))();
      if (uVar3 <= param_2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AI\\AIConsole.cpp");
        iVar4 = FUN_006018db(2,local_3c,0x3c5,local_20);
        pcVar8 = "]";
        iVar5 = (**(code **)(*piVar1 + 4))();
        uVar3 = iVar5 - 1;
        pcVar7 = ". Must be [0,";
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Invalid searchmap id: ");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,param_2)
        ;
        pbVar6 = std::operator<<(pbVar6,pcVar7);
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
        std::operator<<(pbVar6,pcVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        this = local_20;
        goto LAB_0080e7a9;
      }
    }
    uVar3 = (**(code **)(*piVar2 + 0x18))(param_1,param_2,param_3);
  }
  return uVar3;
}


