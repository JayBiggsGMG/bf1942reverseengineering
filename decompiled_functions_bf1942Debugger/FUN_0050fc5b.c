/*
 * Program: BF1942_r.exe
 * Function: FUN_0050fc5b
 * Entry: 0050fc5b
 * Naming: address-based
 */


void FUN_0050fc5b(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  uchar uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  uchar uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  int local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined **local_1c [2];
  undefined4 local_14;
  undefined1 local_10;
  undefined4 local_f;
  int local_8;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if (iVar3 == 0x949a) {
    if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"pickupFlag");
      thunk_FUN_00425b6f(local_58,param_2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      thunk_FUN_00424cfc();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = FUN_006018db(0,local_58,0x9b,local_38);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_74,"Flag is captured");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    uVar2 = (**(code **)(*param_2 + 0x44))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"BFMultiPlayer\\ServerGameLogic.cpp");
    local_3c = FUN_006018db(0,local_38,0x9f,local_58);
    pcVar9 = " multiid ";
    uVar10 = uVar2;
    iVar3 = (**(code **)(*param_2 + 0x44))();
    pcVar8 = " id ";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0x18))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_3c + 0x40)
                             ,"flag picked up by ");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
    pbVar5 = std::operator<<(pbVar5,pcVar9);
    std::operator<<(pbVar5,uVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    if (DAT_00c1de90 != 0) {
      FUN_007b89ec(param_2[0x2b] != 1,param_2);
    }
    local_14 = 0;
    local_f = CONCAT31(local_f._1_3_,uVar2);
    piVar7 = *(int **)(local_8 + 0x150);
    local_1c[0] = &PTR_LAB_00b393a0;
    local_10 = 1;
    piVar1 = (int *)*piVar7;
    while (piVar1 != piVar7) {
      if (*(char *)(piVar1[4] + 8) != '\0') {
        FUN_0051ac35(local_1c);
      }
      FUN_004daf0a();
      piVar7 = *(int **)(local_8 + 0x150);
    }
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if (iVar3 == 0x9496) {
    local_14 = 0;
    local_1c[0] = &PTR_LAB_00b393b8;
    local_10 = (**(code **)(*param_2 + 0x44))();
    local_f = CONCAT22(local_f._2_2_,*(undefined2 *)(*(int *)(param_1 + 0x68) + 4));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = FUN_006018db(0,local_38,0xbf,local_58);
    uVar6 = local_f;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Kit Picked Up: on object ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,(ushort)uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    if (*(int *)(DAT_00c1c248 + 0xa1c) != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"pickupKit");
      thunk_FUN_00425b6f(local_38,param_2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"kit");
      uVar6 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
      thunk_FUN_00424e06(local_38,uVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      thunk_FUN_00424cfc();
    }
    piVar7 = *(int **)(local_8 + 0x150);
    piVar1 = (int *)*piVar7;
    while (piVar1 != piVar7) {
      if (*(char *)(piVar1[4] + 8) != '\0') {
        FUN_0051ac35(local_1c);
      }
      FUN_004daf0a();
      piVar7 = *(int **)(local_8 + 0x150);
    }
  }
  piVar7 = (int *)thunk_FUN_004274c6();
  (**(code **)(*piVar7 + 0xc))(param_2,param_3);
  return;
}


