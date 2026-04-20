/*
 * Program: BF1942_r.exe
 * Function: FUN_004232dd
 * Entry: 004232dd
 * Naming: address-based
 */


void FUN_004232dd(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  char *pcVar5;
  ushort uVar6;
  ushort uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"BFMainNewRend\\BFPlayer.cpp");
  iVar1 = FUN_006018db(2,local_34,0x460,local_50);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*local_c + 0x18))();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: Player Name = ");
  std::operator<<(pbVar3,pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  local_8 = *(int *)local_c[0x3f];
  if ((int *)local_8 != (int *)local_c[0x3f]) {
    do {
      uVar6 = (ushort)*(undefined4 *)(local_8 + 0xc);
      local_14 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"BFMainNewRend\\BFPlayer.cpp");
      local_10 = FUN_006018db(2,local_50,0x465,local_34);
      pcVar4 = (char *)(uint)*(ushort *)(local_8 + 0x10);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*local_14 + 0x14))(&DAT_00af4358);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_10 + 0x40),"TBM: ");
      pbVar3 = std::operator<<(pbVar3,pbVar2);
      pbVar3 = std::operator<<(pbVar3,pcVar4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      thunk_FUN_00421f1d();
    } while (local_8 != local_c[0x3f]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_50,"BFMainNewRend\\BFPlayer.cpp");
  iVar1 = FUN_006018db(2,local_50,0x46b,local_34);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "TBM: ==========================================");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  local_8 = *(int *)local_c[0x42];
  if ((int *)local_8 != (int *)local_c[0x42]) {
    do {
      thunk_FUN_00422f82(&local_10,local_8 + 0xc);
      pcVar4 = *(char **)(local_8 + 0xc);
      local_14 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      if (local_10 == local_c[0x45]) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMainNewRend\\BFPlayer.cpp");
        local_18 = FUN_006018db(2,local_50,0x473,local_34);
        pcVar5 = (char *)(uint)*(ushort *)(local_8 + 0x10);
        uVar6 = 0x53d0;
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*local_14 + 0x14))(&DAT_00af4358);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_18 + 0x40),"TBM: ");
        pbVar3 = std::operator<<(pbVar3,pbVar2);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
        std::operator<<(pbVar3,pcVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        pbVar2 = local_34;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
        uVar7 = (ushort)pcVar4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_88,"BFMainNewRend\\BFPlayer.cpp");
        local_18 = FUN_006018db(2,local_88,0x477,local_6c);
        pcVar4 = (char *)(uint)*(ushort *)(local_10 + 0x10);
        pcVar5 = (char *)(uint)*(ushort *)(local_8 + 0x10);
        uVar6 = 0x53cc;
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*local_14 + 0x14))(&DAT_00af4358);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (local_18 + 0x40),"TBM: ");
        pbVar3 = std::operator<<(pbVar3,pbVar2);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
        pbVar3 = std::operator<<(pbVar3,pcVar4);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
        pbVar2 = local_6c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
      thunk_FUN_00421f1d();
    } while (local_8 != local_c[0x42]);
  }
  return;
}


