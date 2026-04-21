// Function: FUN_005ba4d0
// Address: 005ba4d0


undefined4 __fastcall FUN_005ba4d0(int param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_168;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_118 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_114,"terrainMarker");
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(local_114);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118,"");
    iVar2 = FUN_005821a0(4,abStack_118,0,abStack_fc);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_e0,"terrainMarker.con Template not found");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_118);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
  }
  else {
    DAT_009ab958 = FUN_0045baf0(param_1 * param_1 * 4);
    if (DAT_009ab958 != 0) {
      iStack_168 = 0;
      if (0 < param_1) {
        iVar2 = 0;
        do {
          iVar7 = 0;
          iVar6 = iVar2;
          do {
            iVar4 = FUN_0062f9f0(iVar7,iStack_168);
            if (iVar4 < 1) {
              *(undefined4 *)(iVar6 + DAT_009ab958) = 0;
            }
            else {
              uVar5 = (**(code **)(*piVar1 + 0x2c))();
              *(undefined4 *)(iVar6 + DAT_009ab958) = uVar5;
              uStack_128 = 0x45000000;
              uStack_158 = 0x3f800000;
              uStack_154 = 0;
              uStack_150 = 0;
              uStack_14c = 0;
              uStack_148 = 0;
              uStack_144 = 0x3f800000;
              uStack_140 = 0;
              uStack_13c = 0;
              uStack_138 = 0;
              uStack_134 = 0;
              uStack_130 = 0x3f800000;
              uStack_12c = 0;
              uStack_11c = 0x3f800000;
              uStack_124 = 0x42c80000;
              uStack_120 = 0x45000000;
              (**(code **)(**(int **)(iVar6 + DAT_009ab958) + 0x40))(&uStack_158);
              (**(code **)(**(int **)(iVar6 + DAT_009ab958) + 0x10))();
            }
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 4;
          } while (iVar7 < param_1);
          iStack_168 = iStack_168 + 1;
          iVar2 = iVar2 + param_1 * 4;
        } while (iStack_168 < param_1);
      }
      return 1;
    }
  }
  return 0;
}


