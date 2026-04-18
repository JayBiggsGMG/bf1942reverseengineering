// Function: FUN_0063af70
// Address: 0063af70


uint __fastcall FUN_0063af70(int param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint extraout_EAX;
  uint uVar6;
  char *pcVar7;
  size_t _MaxCount;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar8;
  undefined4 extraout_EAX_00;
  int *piVar9;
  int unaff_EBX;
  uint uVar10;
  int *piVar11;
  byte *pbStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [28];
  undefined4 uStack_16c;
  byte abStack_164 [144];
  uint uStack_d4;
  
  uStack_1a0 = 0;
  uStack_1a4 = 0;
  uStack_1a8 = 0x63af89;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
  uStack_1a8 = 0x9c;
  pbStack_1ac = abStack_164;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  if (iVar5 != 0x9c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_1a4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188,"");
    iVar5 = FUN_005821a0(4,abStack_188,0,&uStack_1a4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),"");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_1a4);
    return extraout_EAX & 0xffffff00;
  }
  uVar6 = 0;
  uVar10 = uStack_d4;
  do {
    uVar10 = uVar10 - abStack_164[uVar6];
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x8f);
  bVar2 = false;
  if (uVar10 != 0x81671213) {
    iVar5 = 0;
    while( true ) {
      if (*(int *)(DAT_00971eac + 0x8ec) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(DAT_00971eac + 0x8f0) - *(int *)(DAT_00971eac + 0x8ec) >> 2;
      }
      if ((int)uVar6 <= iVar5) goto LAB_0063b072;
      uVar6 = FUN_00446690(iVar5);
      if (uVar10 == uVar6) break;
      iVar5 = iVar5 + 1;
    }
  }
  bVar2 = true;
LAB_0063b072:
  *(uint *)(param_1 + 0x74) = uVar10;
  if (!bVar2) {
    return uVar6 & 0xffffff00;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0,uStack_16c);
  if ((cVar4 != '\0') && (cVar4 = FUN_0063a320(), cVar4 != '\0')) {
    FUN_0063a9d0();
  }
  piVar9 = *(int **)(param_1 + 0x50);
  piVar11 = (int *)*piVar9;
  if (piVar11 != piVar9) {
    do {
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x30));
      pcVar8 = pcVar7 + 1;
      do {
        cVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar4 != '\0');
      _MaxCount = (int)pcVar7 - (int)pcVar8;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_005811a0(0x2f);
      pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x30));
      iVar5 = _strnicmp(pcVar7,pcVar8,_MaxCount);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_1ac);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      piVar9 = (int *)CONCAT31((int3)((uint)extraout_EAX_00 >> 8),*(char *)((int)piVar11 + 0x41));
      if (*(char *)((int)piVar11 + 0x41) == '\0') {
        piVar1 = (int *)piVar11[2];
        if (*(char *)((int)piVar1 + 0x41) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x41);
          piVar9 = (int *)*piVar1;
          while (piVar11 = piVar1, cVar4 == '\0') {
            cVar4 = *(char *)(*piVar9 + 0x41);
            piVar1 = piVar9;
            piVar9 = (int *)*piVar9;
          }
        }
        else {
          cVar4 = *(char *)(piVar11[1] + 0x41);
          piVar3 = (int *)piVar11[1];
          piVar1 = piVar11;
          while ((piVar9 = piVar3, piVar11 = piVar9, cVar4 == '\0' && (piVar1 == (int *)piVar9[2])))
          {
            cVar4 = *(char *)(piVar9[1] + 0x41);
            piVar3 = (int *)piVar9[1];
            piVar1 = piVar9;
          }
        }
      }
    } while (piVar11 != *(int **)(unaff_EBX + 0x50));
  }
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}


