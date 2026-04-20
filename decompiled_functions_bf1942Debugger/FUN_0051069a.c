/*
 * Program: BF1942_r.exe
 * Function: FUN_0051069a
 * Entry: 0051069a
 * Naming: address-based
 */


undefined4 FUN_0051069a(int *param_1,int param_2,char param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int iVar10;
  uint uVar11;
  int *in_ECX;
  undefined4 *puVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [12];
  undefined **local_34 [2];
  undefined4 local_2c;
  undefined1 local_28;
  undefined2 local_27;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  local_8 = in_ECX;
  piVar5 = (int *)thunk_FUN_004202ba();
  if (piVar5 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar6 = (**(code **)(*param_1 + 0x38))();
    piVar5 = *(int **)(iVar6 + 0x4c);
    iVar6 = FUN_006018db(0,local_24,0x74a,local_40);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar5 + 0x14))();
    pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "FAILED entervehicle FAILED");
    std::operator<<(pbVar9,pbVar8);
    FUN_00601a5c();
  }
  else {
    iVar6 = (**(code **)(*piVar5 + 0xc))();
    if ((iVar6 == 0) && (iVar6 = (**(code **)(*piVar5 + 0x10))(), iVar6 != 0)) {
      uVar7 = (**(code **)(*piVar5 + 0x10))();
      (**(code **)(*in_ECX + 0x54))(uVar7);
    }
    (**(code **)(*piVar5 + 0x20))(param_1,param_4);
    (**(code **)(*param_1 + 0x38))();
    FUN_005214ac();
    if (param_3 != '\0') {
      uVar7 = (**(code **)(*param_1 + 0x38))();
      thunk_FUN_004212cd(uVar7);
      cVar4 = (**(code **)(*param_1 + 0x50))();
      if ((cVar4 == '\0') &&
         (iVar6 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(), iVar6 == 0x9493)) {
        FUN_0056e39a(1);
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar6 = (**(code **)(*param_1 + 0x38))();
    piVar1 = *(int **)(iVar6 + 0x4c);
    iVar6 = FUN_006018db(0,local_40,0x714,local_24);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "entervehicle ");
    std::operator<<(pbVar9,pbVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if ((*(int *)(DAT_00c1c248 + 0xa1c) != 0) && (*(char *)((int)param_1 + 0xa9) != '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"enterVehicle");
      thunk_FUN_00425b6f(local_24,param_1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"vehicle");
      iVar6 = (**(code **)(*param_1 + 0x38))();
      uVar7 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0x14))();
      thunk_FUN_00424e06(local_24,uVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"pco_id");
      uVar7 = (**(code **)(*piVar5 + 0x2c))();
      thunk_FUN_00424f53(local_24,uVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"is_default");
      thunk_FUN_00424f53(local_24,param_3 != '\0');
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"is_fake");
      thunk_FUN_00424f53(local_24,(char)param_4 != '\0');
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      thunk_FUN_00424cfc();
    }
    iVar6 = (**(code **)(*param_1 + 0x38))();
    (**(code **)(**(int **)(iVar6 + 0x4c) + 8))(0xc4c4);
    iVar6 = (**(code **)(*DAT_00c285dc + 0x2c))();
    puVar2 = *(undefined4 **)(iVar6 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
    }
    if (puVar12 != puVar2) {
      do {
        piVar5 = (int *)thunk_FUN_004204e0();
        cVar4 = (**(code **)(*piVar5 + 0x50))();
        if (cVar4 == '\0') {
          if (param_1 != piVar5) {
            (**(code **)(*piVar5 + 0x38))();
            iVar6 = FUN_0057b6bd();
            (**(code **)(*param_1 + 0x38))();
            iVar10 = FUN_0057b6bd();
            if (iVar6 != iVar10) break;
          }
          uVar11 = (uint)(param_1 == piVar5);
          uVar7 = (**(code **)(*param_1 + 0x38))(uVar11);
          FUN_007ac583(uVar7,uVar11);
          break;
        }
        puVar12 = (undefined4 *)*puVar12;
      } while (puVar12 != *(undefined4 **)(iVar6 + 4));
    }
    iVar6 = (**(code **)(*param_1 + 0x38))();
    if (*(int *)(iVar6 + 0x68) != 0) {
      local_2c = 0;
      if (param_3 == '\0') {
        local_34[0] = &PTR_LAB_00b3423c;
        local_28 = (**(code **)(*param_1 + 0x44))();
        iVar6 = (**(code **)(*param_1 + 0x38))();
        local_27 = *(undefined2 *)(*(int *)(iVar6 + 0x68) + 4);
        piVar5 = (int *)local_8[0x54];
        piVar1 = (int *)*piVar5;
        while (piVar1 != piVar5) {
          if (*(char *)(piVar1[4] + 8) != '\0') {
            FUN_0051ac35(local_34);
          }
          FUN_004daf0a();
          piVar5 = (int *)local_8[0x54];
        }
      }
      else {
        local_34[0] = &PTR_LAB_00b39358;
        local_28 = (**(code **)(*param_1 + 0x44))();
        iVar6 = (**(code **)(*param_1 + 0x38))();
        piVar3 = local_8;
        local_27 = *(undefined2 *)(*(int *)(iVar6 + 0x68) + 4);
        piVar5 = (int *)local_8[0x54];
        piVar1 = (int *)*piVar5;
        while (piVar1 != piVar5) {
          if (*(char *)(piVar1[4] + 8) != '\0') {
            FUN_0051ac35(local_34);
          }
          FUN_004daf0a();
          piVar5 = (int *)piVar3[0x54];
        }
      }
      if (((char)local_8[0x1b] != '\0') && (cVar4 = (**(code **)(*param_1 + 0x58))(), cVar4 != '\0')
         ) {
        iVar6 = *DAT_00d34a3c;
        uVar7 = (**(code **)(*param_1 + 0x44))(0);
        (**(code **)(iVar6 + 0x28))(uVar7);
      }
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar6 = FUN_006018db(2,local_24,0x751,local_40);
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Failed to find networkable vehicle");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return 0;
}


