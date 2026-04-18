// Function: FUN_006660c0
// Address: 006660c0


int __fastcall FUN_006660c0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  uint uVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_10c [4];
  int local_108;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (DAT_009ca188 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
    iVar1 = FUN_005821a0(4,local_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "endCapture");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  }
  if ((DAT_009ca18c != 0) && (DAT_00a5a190 != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + -4);
    *(int *)(*(int *)(param_1 + 0x40) + iVar1 * 4) = DAT_00a5a190;
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0)) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -4;
    }
    local_108 = iVar1;
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4) + 0xc))(local_10c,0,0);
    uVar5 = 0;
    if (DAT_009ca18c != 0) {
      iVar2 = 0;
      puVar4 = &DAT_009ca1a8;
      do {
        puVar6 = puVar4 + -6;
        puVar7 = (undefined4 *)(iVar2 + unaff_ESI);
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = puVar4;
        puVar7 = (undefined4 *)(iVar2 + 0x18 + unaff_ESI);
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = puVar4 + 6;
        puVar7 = (undefined4 *)(iVar2 + 0x30 + unaff_ESI);
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = puVar4 + 0x12;
        puVar7 = (undefined4 *)(iVar2 + 0x48 + unaff_ESI);
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar5 = uVar5 + 4;
        iVar2 = iVar2 + 0x60;
        puVar4 = puVar4 + 0x24;
        iVar1 = unaff_EBP;
      } while (uVar5 < DAT_009ca18c);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4) + 0x10))(1);
    piVar3 = (int *)FUN_004b3ed0(&stack0xfffffef0,&stack0xfffffee8);
    *(uint *)(*piVar3 + 0x10) = DAT_009ca18c;
    DAT_009ca18c = 0;
    DAT_009ca188 = '\0';
    return iVar1;
  }
  DAT_009ca188 = '\0';
  return -1;
}


