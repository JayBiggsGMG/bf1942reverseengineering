// Function: FUN_00614e00
// Address: 00614e00


void __fastcall FUN_00614e00(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar6;
  undefined4 uVar7;
  int unaff_EDI;
  undefined4 uVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [244];
  
  FUN_00581960();
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_114,PTR_s_cache_animationCache_dat_00959a34);
  cVar2 = FUN_00583a20(local_114,2,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00474ca0();
    uVar8 = DAT_008fef64;
    piVar4 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_008ff010);
    iVar9 = *piVar4;
    uVar5 = (**(code **)(*piVar3 + 8))(DAT_008fef44);
    (**(code **)(iVar9 + 0x28))(uVar5);
    (**(code **)*piVar4)();
    (**(code **)(*piVar3 + 4))();
    uVar5 = (**(code **)(*piVar4 + 8))(DAT_008fef48);
    FUN_0061ac00();
    iVar9 = 0;
    if (0 < unaff_EDI) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffed4);
        FUN_0061ac50();
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0045baf0(0x20);
        if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
          ;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        }
        iVar6 = FUN_0045baf0(0x4c);
        if (iVar6 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_0066bbd0(&stack0xfffffed4,&stack0xfffffec3,uVar5);
        }
        *(undefined4 *)(this + 0x1c) = uVar7;
        if ((char)((uint)uVar8 >> 0x18) == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_110,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f4,"");
          iVar6 = FUN_005821a0(4,abStack_f4,0,abStack_110);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "Load from cache/animationCache.dat error");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110)
          ;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (this,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0xfffffed4);
        iVar6 = *(int *)(param_1 + 4);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(param_1 + 0xc) - iVar6 >> 2) <=
            (uint)(*(int *)(param_1 + 8) - iVar6 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_1 + 8),1,&stack0xfffffed0);
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + 8);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = this;
          }
          *(undefined4 **)(param_1 + 8) = puVar1 + 1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffed4);
        iVar9 = iVar9 + 1;
      } while (iVar9 < unaff_EDI);
    }
    DAT_009c9668 = 1;
    (**(code **)(*piVar4 + 4))();
  }
  FUN_00583850();
  return;
}


