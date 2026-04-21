// Function: FUN_005fbb50
// Address: 005fbb50


/* WARNING: Removing unreachable block (ram,0x005fbca2) */

undefined4 FUN_005fbb50(char *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  uint uVar6;
  void *_Memory;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uStack_148;
  uint local_144;
  int local_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_128 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [8];
  undefined1 auStack_e8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  uint uStack_b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [64];
  
  _Memory = (void *)0x0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  std::operator+(local_10c,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  piVar5 = &local_13c;
  local_144 = 0;
  uVar2 = std::operator+(local_f0,param_1);
  iVar3 = FUN_005fb9d0(uVar2,piVar5,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
  if (0 < iVar3) {
    iVar3 = *DAT_009a2380;
    piVar7 = (int *)0x0;
    uVar8 = 0;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_78,"");
    uVar2 = std::operator+(local_f0,pbVar4);
    piVar5 = (int *)(**(code **)(iVar3 + 0x58))(uVar2,uVar8);
    if (piVar5 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar5 + 8))(DAT_008fef84);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
    iVar3 = *DAT_009a2380;
    uVar8 = 1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (abStack_64,"");
    uVar2 = std::operator+(abStack_9c,pbVar4);
    piVar5 = (int *)(**(code **)(iVar3 + 0x58))(uVar2,uVar8);
    piVar7 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar5 + 8))(DAT_008fef84);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    if (piVar7 != (int *)0x0) {
      if (param_3 == '\0') {
        (**(code **)(*piVar7 + 0x44))(0);
      }
      else {
        (**(code **)(*piVar7 + 0x44))(1);
      }
      iVar3 = 0;
      for (uVar6 = 0; (local_13c != 0 && (uVar6 < (uint)((local_138 - local_13c) / 0x1c)));
          uVar6 = uVar6 + 1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_12c,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (iVar3 + local_13c));
        cVar1 = (**(code **)(*piVar7 + 0x10))(abStack_12c);
        if ((cVar1 == '\0') &&
           (cVar1 = (**(code **)(*DAT_009a2380 + 0x2c))(abStack_12c,abStack_d8), cVar1 != '\0')) {
          if (local_144 < uStack_b8) {
            _Memory = realloc(_Memory,uStack_b8);
            local_144 = uStack_b8;
          }
          cVar1 = (**(code **)(*DAT_009a2380 + 0x20))(abStack_12c,_Memory,uStack_b8,&local_130);
          if ((cVar1 != '\0') && (local_130 != 0)) {
            (**(code **)(*piVar7 + 0x24))(abStack_12c,_Memory,local_130,1);
            (**(code **)(*piVar7 + 0x2c))(&local_13c,auStack_e8);
          }
        }
        iVar3 = iVar3 + 0x1c;
      }
      (**(code **)(*piVar7 + 4))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
      FUN_0040f3a0();
      return uStack_148;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10c);
  FUN_0040f3a0();
  return 0;
}


