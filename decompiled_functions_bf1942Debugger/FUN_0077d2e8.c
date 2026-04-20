/*
 * Program: BF1942_r.exe
 * Function: FUN_0077d2e8
 * Entry: 0077d2e8
 * Naming: address-based
 */


void FUN_0077d2e8(void)

{
  undefined4 *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_50,"BFMenu\\Camera.cpp");
  iVar2 = FUN_006018db(0,local_50,0x52,local_34);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"nextCamera")
  ;
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  local_c = (**(code **)(*DAT_00c06104 + 0x90))();
  if (*(undefined4 **)(local_c + 4) == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_14 = (undefined4 *)**(undefined4 **)(local_c + 4);
  }
  local_8 = local_14;
  local_18 = thunk_FUN_00496b1e();
  if ((((*(int *)(local_10 + 0x108) == 0) && (*(int *)(local_c + 8) != 0)) && (local_18 != 0)) &&
     (*(int *)(local_14[2] + 0x144) == *(int *)(local_18 + 0xac))) {
    uVar5 = *(undefined4 *)(local_14[2] + 0x48);
LAB_0077d621:
    *(undefined4 *)(local_10 + 0x108) = uVar5;
    FUN_0077ce58(0);
  }
  else if (*(int *)(local_c + 8) != 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"BFMenu\\Camera.cpp");
    uVar6 = *(uint *)(local_c + 8);
    iVar2 = FUN_006018db(0,local_34,0x68,local_50);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Looking for selected camera... Number of cameras: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    puVar1 = local_14;
    while (puVar1 != *(undefined4 **)(local_c + 4)) {
      if (((local_18 != 0) && (*(int *)(local_8[2] + 0x144) == *(int *)(local_18 + 0xac))) &&
         (*(int *)(local_8[2] + 0x48) == *(int *)(local_10 + 0x108))) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"BFMenu\\Camera.cpp");
        iVar2 = FUN_006018db(0,local_34,0x71,local_50);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Selected camera found");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        local_8 = (undefined4 *)*local_8;
        if (local_8 == *(undefined4 **)(local_c + 4)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"BFMenu\\Camera.cpp");
          iVar2 = FUN_006018db(0,local_34,0x77,local_50);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Last in list selecting first one");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          iVar2 = 0;
          if (*(int **)(local_c + 4) != (int *)0x0) {
            iVar2 = **(int **)(local_c + 4);
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x48);
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"BFMenu\\Camera.cpp");
          iVar2 = FUN_006018db(0,local_34,0x7f,local_50);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Selecting next one");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          local_18 = local_8[2];
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"BFMenu\\Camera.cpp");
          iVar2 = local_18;
          uVar6 = *(uint *)(local_18 + 0x48);
          iVar4 = FUN_006018db(0,local_34,0x82,local_50);
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"camera id: ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          uVar5 = *(undefined4 *)(iVar2 + 0x48);
        }
        goto LAB_0077d621;
      }
      local_8 = (undefined4 *)*local_8;
      puVar1 = local_8;
    }
  }
  return;
}


