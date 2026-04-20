/*
 * Program: BF1942_r.exe
 * Function: FUN_00520ebb
 * Entry: 00520ebb
 * Naming: address-based
 */


int FUN_00520ebb(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar6 = param_1;
  if (*(int *)(in_ECX + 0x70) == 0) {
    return 0;
  }
  iVar2 = FUN_0060382a();
  local_c = iVar2;
  local_8 = FUN_006037a5();
  if (param_3 != 0) {
    uVar3 = param_3 + iVar2;
    if (local_8 <= (uint)(param_3 + iVar2)) {
      uVar3 = local_8;
    }
    FUN_00603795(uVar3);
  }
  FUN_0060347b(local_24);
  FUN_00603f33();
  cVar1 = FUN_0060386e(4);
  if (cVar1 == '\0') {
    FUN_00603fdc();
    if (param_3 != 0) {
      FUN_00603795(local_8);
    }
    return 0;
  }
  FUN_006033c1();
  iVar2 = 0;
  param_1 = 0;
  if (0 < *(int *)(in_ECX + 0x5c)) {
    FUN_00603ae9(*(undefined4 *)(in_ECX + 0x28),0x20);
    local_14 = *(int *)(in_ECX + 0x28);
    if (0 < *(int *)(in_ECX + 0x5c)) {
      local_10 = in_ECX + 0x14;
      do {
        cVar1 = FUN_00520bbc(uVar6);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,"BFMultiPlayer\\PlayerActionManager.cpp");
          iVar2 = FUN_006018db(4,local_5c,0x82,local_40);
          uVar6 = FUN_0060382a(param_1);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_78,
                                "PlayerActionManager failed to write stream size %d numNewActions %d"
                                ,uVar6);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          pbVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          *(undefined4 *)(in_ECX + 0x10) = 2;
          goto LAB_005210f4;
        }
        param_1 = param_1 + 1;
        local_10 = local_10 + 0x18;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX + 0x5c));
      if (0 < param_1) {
        FUN_00603e0b(local_24);
        FUN_00603903(param_1,4);
        if (*(char *)(in_ECX + 0x6c) != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"BFMultiPlayer\\PlayerActionManager.cpp");
          iVar4 = FUN_006018db(0,local_40,0x99,local_5c);
          pcVar9 = " index sent ";
          pcVar8 = " PA Header written ";
          iVar2 = *(int *)(in_ECX + 0xc);
          iVar10 = local_14;
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"conn: ");
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2)
          ;
          pbVar5 = std::operator<<(pbVar5,pcVar8);
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar5,param_1);
          pbVar5 = std::operator<<(pbVar5,pcVar9);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar10);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        }
        FUN_00603d70();
        goto LAB_00521109;
      }
    }
  }
LAB_005210f4:
  FUN_0060349b(local_24);
  FUN_006037a9(local_c);
LAB_00521109:
  if (param_3 != 0) {
    FUN_00603795(local_8);
  }
  iVar2 = FUN_0060382a();
  return iVar2 - local_c;
}


