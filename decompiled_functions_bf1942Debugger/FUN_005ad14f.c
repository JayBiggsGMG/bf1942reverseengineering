/*
 * Program: BF1942_r.exe
 * Function: FUN_005ad14f
 * Entry: 005ad14f
 * Naming: address-based
 */


undefined4
FUN_005ad14f(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int *piVar7;
  int *in_ECX;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar2 = _isnan((double)*param_2);
  if (((iVar2 != 0) || (iVar2 = _isnan((double)param_2[1]), iVar2 != 0)) ||
     (iVar2 = _isnan((double)param_2[2]), iVar2 != 0)) {
    if (param_1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
      piVar6 = (int *)in_ECX[0x13];
      local_8 = FUN_006018db(4,local_38,0x10c,local_54);
      pcVar11 = " mat:";
      pcVar10 = " relPos:";
      iVar2 = param_6;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x14))();
      pcVar9 = " me:";
      pcVar8 = " other: terrain";
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                      "speed:");
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      pbVar5 = std::operator<<(pbVar5,pcVar8);
      pbVar5 = std::operator<<(pbVar5,pcVar9);
      pbVar5 = std::operator<<(pbVar5,pbVar3);
      std::operator<<(pbVar5,pcVar10);
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      pbVar5 = std::operator<<(pbVar5,pcVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"Engine\\WorldObjTemplBase\\SimpleObject.cpp");
      piVar6 = (int *)in_ECX[0x13];
      piVar7 = *(int **)(param_1 + 0x4c);
      local_8 = FUN_006018db(4,local_54,0x108,local_38);
      pcVar11 = " mat:";
      pcVar10 = " relPos:";
      iVar2 = param_6;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar6 + 0x14))();
      pcVar9 = " me:";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar7 + 0x14))();
      pcVar8 = " other:";
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                      "speed:");
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      pbVar5 = std::operator<<(pbVar5,pcVar8);
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      pbVar5 = std::operator<<(pbVar5,pcVar9);
      pbVar5 = std::operator<<(pbVar5,pbVar3);
      std::operator<<(pbVar5,pcVar10);
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      pbVar5 = std::operator<<(pbVar5,pcVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
  }
  if (param_6 == 99) {
    piVar6 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (piVar6 != (int *)0x0) {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      (**(code **)(*piVar6 + 0xf4))();
    }
  }
  else if (((param_5 != 0x25) && (param_6 != 0x25)) &&
          ((param_1 == 0 ||
           ((*(int **)(param_1 + 0x4c) == (int *)0x0 ||
            (iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar2 != 0x9495)))))) {
    local_8 = FUN_0057b6bd();
    piVar6 = (int *)FUN_004d4ccf();
    if (piVar6 == (int *)0x0) {
      iVar2 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
      if (iVar2 == 0x9495) {
        (**(code **)(*DAT_00c06104 + 0x30))();
      }
    }
    else {
      local_c = (int *)thunk_FUN_004202ba();
      if ((local_c != (int *)0x0) && (cVar1 = (**(code **)(*local_c + 0x90))(), cVar1 != '\0')) {
        (**(code **)(*local_c + 0x88))();
        local_10 = (**(code **)(*DAT_00c285d4 + 0xb4))();
        if (local_10 != 0) {
          local_c = *(int **)(local_8 + 0x48);
          piVar7 = (int *)FUN_005bde62();
          if (piVar7 == local_c) {
            local_10 = thunk_FUN_0046e067();
            iVar2 = thunk_FUN_0046e067();
            if (local_10 == iVar2) {
              return 0;
            }
          }
        }
      }
      (**(code **)(*piVar6 + 0xe8))();
      (**(code **)(*piVar6 + 0x60))();
      cVar1 = (**(code **)(*piVar6 + 300))(param_1);
      if (cVar1 == '\0') {
        iVar2 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
        if (iVar2 == 0x9495) {
          (**(code **)(*DAT_00c06104 + 0x30))();
        }
        else {
          (**(code **)(*DAT_00c06104 + 0x34))(param_1);
        }
        (**(code **)(*piVar6 + 0x120))(param_1);
      }
      cVar1 = (**(code **)(*piVar6 + 200))();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x46) = 1;
      }
      iVar2 = (**(code **)(*in_ECX + 0x34))();
      (**(code **)(*piVar6 + 0xf8))(*(undefined4 *)(iVar2 + 4));
    }
  }
  return 1;
}


