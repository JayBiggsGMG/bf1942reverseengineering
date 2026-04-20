/*
 * Program: BF1942_r.exe
 * Function: FUN_00625415
 * Entry: 00625415
 * Naming: address-based
 */


void FUN_00625415(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  char local_f8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  if (in_ECX == DAT_00c54414) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"##");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"\n##");
    std::operator+(local_24,local_5c);
    uVar7 = 0;
    while( true ) {
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(local_24,'\n',uVar7);
      if (uVar7 == *(uint *)npos_exref) break;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_24);
      if (uVar7 == uVar3 - 1) break;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                (local_24,uVar7,uVar7 + 1,local_40);
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(local_40);
      uVar7 = uVar7 + uVar3;
    }
    puVar1 = DAT_00c5440c;
    local_8 = (undefined4 *)*DAT_00c5440c;
    while (local_8 != puVar1) {
      (**(code **)(*(int *)local_8[3] + 0xc))(local_24);
      FUN_00622945();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  uVar7 = 0xffffffff;
  do {
    uVar7 = uVar7 + 1;
    iVar2 = 0;
    while( true ) {
      iVar6 = iVar2;
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar7);
      if (*pcVar4 == '\0') break;
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar7);
      if (*pcVar4 == '\n') break;
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_1,uVar7);
      uVar7 = uVar7 + 1;
      local_f8[iVar6] = *pcVar4;
      iVar2 = iVar6 + 1;
      if (*(int *)(in_ECX + 0x138) < iVar6 + 1) {
        uVar3 = *(uint *)(in_ECX + 0x14);
        local_f8[iVar6 + 1] = '\0';
        if (uVar3 < *(uint *)(in_ECX + 0x18)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,local_f8);
          FUN_006252d8(local_40);
          pbVar5 = local_40;
        }
        else {
          FUN_00623d84();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5c,local_f8);
          FUN_006252d8(local_5c);
          pbVar5 = local_5c;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
        *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
        local_f8[0] = ' ';
        iVar2 = 1;
      }
    }
    local_f8[iVar6] = '\0';
    if (iVar6 != 0) {
      if (*(uint *)(in_ECX + 0x14) < *(uint *)(in_ECX + 0x18)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,local_f8);
        FUN_006252d8(local_78);
        pbVar5 = local_78;
      }
      else {
        FUN_00623d84();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,local_f8);
        FUN_006252d8(local_24);
        pbVar5 = local_24;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
    }
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_1,uVar7);
    if (*pcVar4 == '\0') {
      return;
    }
  } while( true );
}


