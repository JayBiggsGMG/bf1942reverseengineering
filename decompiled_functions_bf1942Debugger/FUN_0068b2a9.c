/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b2a9
 * Entry: 0068b2a9
 * Naming: address-based
 */


int FUN_0068b2a9(char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  void *_Memory;
  undefined1 *puVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [32];
  uint local_b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [4];
  int local_1c;
  uint local_10;
  int local_c;
  int *local_8;
  
  _Memory = (void *)0x0;
  thunk_FUN_0042a2c5(0);
  std::operator+(local_90,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
  puVar8 = local_20;
  local_c = 0;
  local_10 = 0;
  uVar2 = std::operator+(local_58,param_1);
  iVar3 = FUN_0068b173(uVar2,puVar8,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  if (0 < iVar3) {
    local_8 = (int *)0x0;
    iVar3 = *DAT_00c4d2a0;
    uVar9 = 0;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_74,"");
    uVar2 = std::operator+(local_58,pbVar4);
    uVar2 = (**(code **)(iVar3 + 0x58))(uVar2,uVar9);
    FUN_00687aef(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    FUN_00687ad2();
    iVar3 = *DAT_00c4d2a0;
    uVar9 = 1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_58,"");
    uVar2 = std::operator+(local_74,pbVar4);
    uVar2 = (**(code **)(iVar3 + 0x58))(uVar2,uVar9);
    piVar5 = (int *)FUN_00687aef(uVar2);
    iVar3 = *piVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    uVar7 = 0;
    if (iVar3 != 0) {
      (**(code **)(*local_8 + 0x44))((char)param_3 != '\0');
      iVar3 = thunk_FUN_004284dc();
      if (iVar3 != 0) {
        iVar3 = 0;
        do {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(local_1c + iVar3));
          cVar1 = (**(code **)(*local_8 + 0x10))(local_3c);
          if ((cVar1 == '\0') &&
             (cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x2c))(local_3c,local_d0), cVar1 != '\0')) {
            if (local_10 < local_b0) {
              _Memory = realloc(_Memory,local_b0);
              local_10 = local_b0;
            }
            cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x20))(local_3c,_Memory,local_b0,&param_3);
            if ((cVar1 != '\0') && (param_3 != 0)) {
              (**(code **)(*local_8 + 0x24))(local_3c,_Memory,param_3,1);
              local_c = local_c + 1;
              (**(code **)(*local_8 + 0x2c))(local_3c,local_d0);
            }
          }
          uVar7 = uVar7 + 1;
          iVar3 = iVar3 + 0x1c;
          uVar6 = thunk_FUN_004284dc();
        } while (uVar7 < uVar6);
      }
      iVar3 = local_c;
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))();
        iVar3 = local_c;
      }
      goto LAB_0068b4d3;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  iVar3 = 0;
LAB_0068b4d3:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  thunk_FUN_0042d3e9();
  return iVar3;
}


