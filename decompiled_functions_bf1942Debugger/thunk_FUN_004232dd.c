/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004232dd
 * Entry: 0040a3c1
 * Naming: address-based
 */


void thunk_FUN_004232dd(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  char *pcVar5;
  ushort uVar6;
  ushort uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [28];
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_34,"BFMainNewRend\\BFPlayer.cpp");
  iVar1 = FUN_006018db(2,abStack_34,0x460,abStack_50);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piStack_c + 0x18))();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: Player Name = ");
  std::operator<<(pbVar3,pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  iStack_8 = *(int *)piStack_c[0x3f];
  if ((int *)iStack_8 != (int *)piStack_c[0x3f]) {
    do {
      uVar6 = (ushort)*(undefined4 *)(iStack_8 + 0xc);
      piStack_14 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,"BFMainNewRend\\BFPlayer.cpp");
      iStack_10 = FUN_006018db(2,abStack_50,0x465,abStack_34);
      pcVar4 = (char *)(uint)*(ushort *)(iStack_8 + 0x10);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piStack_14 + 0x14))(&DAT_00af4358);
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (iStack_10 + 0x40),"TBM: ");
      pbVar3 = std::operator<<(pbVar3,pbVar2);
      pbVar3 = std::operator<<(pbVar3,pcVar4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
      thunk_FUN_00421f1d();
    } while (iStack_8 != piStack_c[0x3f]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_50,"BFMainNewRend\\BFPlayer.cpp");
  iVar1 = FUN_006018db(2,abStack_50,0x46b,abStack_34);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "TBM: ==========================================");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  iStack_8 = *(int *)piStack_c[0x42];
  if ((int *)iStack_8 != (int *)piStack_c[0x42]) {
    do {
      thunk_FUN_00422f82(&iStack_10,iStack_8 + 0xc);
      pcVar4 = *(char **)(iStack_8 + 0xc);
      piStack_14 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
      if (iStack_10 == piStack_c[0x45]) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_50,"BFMainNewRend\\BFPlayer.cpp");
        iStack_18 = FUN_006018db(2,abStack_50,0x473,abStack_34);
        pcVar5 = (char *)(uint)*(ushort *)(iStack_8 + 0x10);
        uVar6 = 0x53d0;
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piStack_14 + 0x14))(&DAT_00af4358);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iStack_18 + 0x40),"TBM: ");
        pbVar3 = std::operator<<(pbVar3,pbVar2);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
        std::operator<<(pbVar3,pcVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
        pbVar2 = abStack_34;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,"");
        uVar7 = (ushort)pcVar4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_88,"BFMainNewRend\\BFPlayer.cpp");
        iStack_18 = FUN_006018db(2,abStack_88,0x477,abStack_6c);
        pcVar4 = (char *)(uint)*(ushort *)(iStack_10 + 0x10);
        pcVar5 = (char *)(uint)*(ushort *)(iStack_8 + 0x10);
        uVar6 = 0x53cc;
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piStack_14 + 0x14))(&DAT_00af4358);
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iStack_18 + 0x40),"TBM: ");
        pbVar3 = std::operator<<(pbVar3,pbVar2);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
        pbVar3 = std::operator<<(pbVar3,pcVar4);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
        pbVar2 = abStack_6c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
      thunk_FUN_00421f1d();
    } while (iStack_8 != piStack_c[0x42]);
  }
  return;
}


