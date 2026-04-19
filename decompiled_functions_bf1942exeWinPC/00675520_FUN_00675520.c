// Function: FUN_00675520
// Address: 00675520


bool __fastcall FUN_00675520(int param_1)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_2c;
  undefined4 local_28 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  FUN_00672a40(*(undefined4 *)(param_1 + 0x1c),local_28);
  local_2c = local_28[0];
  if ((*(uint *)(param_1 + 0x20) & 0x10) != 0) {
    local_2c = 0;
  }
  uVar4 = 0;
  uVar5 = 8;
  if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
    uVar1 = (**(code **)(*DAT_009a99d4 + 0x138))();
    if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
      iVar2 = (**(code **)(*DAT_009a99d4 + 0x16c))();
      if ((iVar2 == 4) || (uVar1 < 0x1000000)) {
        uVar4 = 2;
        uVar5 = 0x18;
      }
    }
    if (*(char *)(param_1 + 0x4c) == '\0') {
      uVar1 = 0;
      pcVar6 = "Dynamic:";
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))();
      uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(pbVar3,pcVar6,uVar1);
      if (uVar1 != *(uint *)npos_exref) {
        *(undefined1 *)(param_1 + 0x4d) = 0;
        uVar1 = 8;
        pbVar3 = abStack_1c;
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(pbVar3,8,*(undefined4 *)npos_exref);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                  (this,(uint)pbVar3,uVar1);
        pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(abStack_1c);
        atof(pcVar6);
        iVar2 = FUN_00804af0();
        *(int *)(param_1 + 0x48) = iVar2 << 10;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      }
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
              (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x48),uVar5 | 0x200,local_2c,
               uVar4,param_1 + 0x28);
    DAT_009c9d54 = DAT_009c9d54 + 1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return *(int *)(param_1 + 0x28) != 0;
}


