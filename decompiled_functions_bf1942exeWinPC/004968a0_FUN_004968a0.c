// Function: FUN_004968a0
// Address: 004968a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004968a0(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int unaff_EBX;
  char *pcVar10;
  uint local_130;
  undefined4 local_128;
  undefined4 local_124 [6];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [32];
  undefined1 local_e8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  local_128 = FUN_005829e0(0xc);
  uVar3 = FUN_00582900();
  local_124[0] = FUN_00582b60(0x20);
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0x118) = uVar1;
  FUN_00582f20();
  FUN_005834d0(local_e8,0x3f800000);
  FUN_00582540(local_e8);
  uVar4 = FUN_005829e0(0x10);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  local_130 = CONCAT31(local_130._1_3_,1);
  if ((((DAT_00990340 == '\0') && (iVar5 = *(int *)(param_1 + 0xe4), iVar5 != 0)) &&
      (*(char *)(iVar5 + 0xa9) == '\0')) &&
     ((*(int *)(iVar5 + 0xa4) != 0 &&
      (*(short *)(*(int *)(*(int *)(iVar5 + 0xa4) + 0x68) + 4) == (short)uVar4)))) {
    local_130 = (uint)local_130._1_3_ << 8;
  }
  iVar5 = (**(code **)(*DAT_009a9390 + 0x24))(uVar4);
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_124,"");
    iVar5 = FUN_005821a0(4,local_124,0,abStack_108);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_e0,"Control object not found!!! id %d",uVar4 & 0xffff);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar7);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_124);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
  }
  else {
    cVar2 = FUN_00582af0();
    if (cVar2 == '\0') {
      uVar6 = FUN_005829e0(3);
      if (*(char *)(param_2 + 0x20) != '\0') goto LAB_004969d8;
      if (7 < uVar6) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_124,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"")
        ;
        iVar5 = FUN_005821a0(4,abStack_108,0,local_124);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Invalid server baseLineIndex");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_124);
      }
      (**(code **)(*DAT_009a9390 + 0x34))
                (param_2,uVar4,
                 (float)((float10)*(double *)(param_1 + 0x78) * (float10)_DAT_008d1a40),unaff_EBX,1)
      ;
      cVar2 = (**(code **)(*DAT_009a9390 + 0x40))(uVar6 * 0x402 + *(int *)(param_1 + 0xd8),uVar4);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_124,"");
        iVar5 = FUN_005821a0(4,local_124,0,abStack_108);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Failed to get baseLine");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_124);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
        return 0;
      }
    }
    else {
      iVar5 = FUN_005829e0(3);
      if (*(char *)(param_2 + 0x20) != '\0') goto LAB_004969d8;
      (**(code **)(*DAT_009a9390 + 0x4c))
                (param_2,uVar4,iVar5 * 0x402 + *(int *)(param_1 + 0xd8),
                 (float)((float10)*(double *)(param_1 + 0x78) * (float10)_DAT_008d1a40),unaff_EBX,1)
      ;
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
LAB_004969d8:
      *(undefined4 *)(param_2 + 0x24) = 0;
      *(undefined1 *)(param_2 + 0x20) = 0;
      return 0;
    }
  }
  piVar8 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
  if ((piVar8 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar8 + 0xa0))
                        (param_2,uVar4,uVar3,*(undefined4 *)(param_1 + 0x80),
                         (float)_DAT_008d1a60 / DAT_00957640), cVar2 == '\0')) {
    return 0;
  }
  iVar5 = FUN_00582900();
  uVar4 = iVar5 - unaff_EBX;
  if (uVar4 != local_130) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_128,"");
    iVar5 = FUN_005821a0(4,&local_128,0,abStack_10c);
    pcVar10 = " indicated size ";
    pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Size differs bits read ");
    pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar4);
    pbVar9 = std::operator<<(pbVar9,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,local_130);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_128);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
  }
  return 1;
}


