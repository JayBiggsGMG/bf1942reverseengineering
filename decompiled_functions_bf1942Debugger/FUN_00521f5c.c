/*
 * Program: BF1942_r.exe
 * Function: FUN_00521f5c
 * Entry: 00521f5c
 * Naming: address-based
 */


undefined4 FUN_00521f5c(int *param_1,int *param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  char *pcVar11;
  float fVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_34,"BFMultiPlayer\\ClientGameLogic.cpp");
  local_c = (int *)param_2[0x13];
  local_8 = FUN_006018db(0,local_34,0x1fa,local_50);
  fVar10 = (float10)(**(code **)(*param_2 + 0x44))();
  fVar12 = (float)fVar10;
  pcVar11 = ":";
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*local_c + 0x14))();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                           "entervehicle:");
  pbVar3 = std::operator<<(pbVar3,pbVar2);
  pbVar3 = std::operator<<(pbVar3,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar12);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  local_18 = (int *)thunk_FUN_004202ba();
  if (local_18 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*DAT_00c285d4 + 0x20))(param_1[0x28]);
  piVar4 = (int *)thunk_FUN_004202ba();
  if (piVar4 != (int *)0x0) {
    local_14 = (**(code **)(*piVar4 + 0x58))();
    puVar9 = *(undefined4 **)(local_14 + 4);
    if (puVar9 != *(undefined4 **)(local_14 + 8)) {
      do {
        local_c = (int *)*puVar9;
        local_8 = local_c[0x13];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMultiPlayer\\ClientGameLogic.cpp");
        iVar6 = FUN_006018db(0,local_50,0x20c,local_34);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(local_8 + 0x2dc));
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        local_8 = param_2[0x13];
        iVar6 = (**(code **)(*local_c + 0xe8))();
        if (iVar6 == local_8) {
          (**(code **)(*local_c + 0x98))(6,param_1);
          param_1[0x27] = param_1[0x28];
          goto LAB_00522122;
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)(local_14 + 8));
    }
    param_1[0x27] = -1;
LAB_00522122:
    param_1[0x28] = -1;
  }
  (**(code **)(*local_18 + 0x20))(param_1,param_4);
  if (param_3 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0x38))();
    thunk_FUN_004212cd(uVar5);
  }
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x38))();
    FUN_005214ac();
    FUN_005212a9();
    if ((param_3 != '\0') && (iVar6 = (**(code **)(*(int *)param_2[0x13] + 0xc))(), iVar6 == 0x9493)
       ) {
      FUN_0056e39a(1);
    }
  }
  piVar4 = *(int **)(local_10 + 0x170);
  if (piVar4 != (int *)0x0) {
    if (param_1 != piVar4) {
      (**(code **)(*piVar4 + 0x38))();
      iVar6 = FUN_0057b6bd();
      (**(code **)(*param_1 + 0x38))();
      iVar7 = FUN_0057b6bd();
      if (iVar6 != iVar7) {
        return 1;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"BFMultiPlayer\\ClientGameLogic.cpp");
    piVar4 = (int *)param_2[0x13];
    iVar6 = FUN_006018db(0,local_50,0x256,local_34);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x14))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "Menu - Enter vehicle: ");
    std::operator<<(pbVar3,pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    uVar8 = (uint)(param_1 == *(int **)(local_10 + 0x170));
    uVar5 = (**(code **)(*param_1 + 0x38))(uVar8);
    FUN_007ac583(uVar5,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"BFMultiPlayer\\ClientGameLogic.cpp");
    iVar6 = FUN_006018db(0,local_50,0x259,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "Menu - Enter vehicle done.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  return 1;
}


