/*
 * Program: BF1942_r.exe
 * Function: FUN_006ecaf2
 * Entry: 006ecaf2
 * Naming: address-based
 */


undefined4 FUN_006ecaf2(int param_1,char param_2,int param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  undefined1 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  FUN_006d0006();
  uVar1 = *(uint *)(param_1 + 0x14);
  local_8 = **(int **)(in_ECX + 0x50);
  if ((int *)local_8 != *(int **)(in_ECX + 0x50)) {
    do {
      iVar3 = local_8;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (local_8 + 0xc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,this);
      cVar4 = FUN_00601d6a(uVar1);
      if (cVar4 != '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (this,(uint)local_28,uVar1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
        local_5c = *(undefined4 *)(iVar3 + 0x34);
        local_58 = *(undefined4 *)(iVar3 + 0x38);
        local_54 = *(undefined4 *)(iVar3 + 0x34);
        local_50 = *(undefined4 *)(iVar3 + 0x38);
        local_4c = *(undefined4 *)(iVar3 + 0x34);
        local_48 = *(undefined4 *)(iVar3 + 0x38);
        local_68 = 0;
        if (param_2 == '\0') {
          piVar7 = (int *)0x0;
          uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find(local_28,"/",0);
          if (uVar6 == *(uint *)npos_exref) goto LAB_006ecbf4;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                    (local_28,uVar6,*(uint *)npos_exref);
          piVar2 = *(int **)(param_3 + 4);
          local_68 = 1;
          if ((piVar2 != (int *)0x0) && (piVar7 = (int *)*piVar2, piVar7 != piVar2)) {
            do {
              if (((char)piVar7[9] != '\0') &&
                 (bVar5 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                           *)(piVar7 + 2),local_28), bVar5)) break;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)*(int *)(param_3 + 4));
          }
          if (piVar7 == *(int **)(param_3 + 4)) goto LAB_006ecbf4;
        }
        else {
LAB_006ecbf4:
          if (*(int *)(local_c + 0x70) == 0) {
            local_64 = *(undefined4 *)(iVar3 + 0x28);
          }
          else {
            local_64 = *(undefined4 *)(iVar3 + 0x2c);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_84,local_28);
          FUN_006ce9bc(*(undefined4 *)(param_3 + 4),local_84);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      FUN_006e9b59();
    } while (local_8 != *(int *)(local_c + 0x50));
  }
  return *(undefined4 *)(param_3 + 8);
}


