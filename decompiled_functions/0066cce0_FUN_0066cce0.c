// Function: FUN_0066cce0
// Address: 0066cce0


undefined4 __fastcall FUN_0066cce0(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *unaff_EDI;
  uint *puVar14;
  int *piVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  undefined1 *puVar19;
  uint *local_68c;
  int local_688;
  int iStack_684;
  undefined4 local_680;
  int *local_67c;
  uint *local_678;
  undefined4 local_670;
  undefined4 local_66c;
  int *local_668;
  undefined1 auStack_664 [4];
  undefined4 local_660;
  undefined4 local_65c;
  undefined1 local_658 [44];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_62c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_624 [48];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5f4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5ec [52];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5b8 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5a0 [392];
  char acStack_418 [24];
  char acStack_400 [1008];
  char cStack_10;
  int iStack_c;
  
  local_680 = 0;
  local_67c = (int *)0x0;
  local_678 = (uint *)0x0;
  local_660 = 0;
  local_65c = 0;
  local_670 = 0;
  local_66c = 0;
  local_668 = param_1;
  FUN_006455d0();
  FUN_0040e2d0();
  if (param_4 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0x10))();
    uVar3 = (**(code **)(*param_1 + 0x20))(uVar2);
    FUN_00645400(param_2,param_2,uVar3,uVar2);
  }
  local_688 = 0;
  do {
    iVar13 = local_688;
    iVar12 = 0;
    iVar7 = local_688;
    piVar4 = (int *)(**(code **)(*param_1 + 0x28))();
    local_668 = piVar4;
    if (piVar4 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5f4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_62c,"");
      iVar5 = FUN_005821a0(4,abStack_62c,0,abStack_5f4);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_5a0,"calcCubeMap() could not get cube face %d...aborting.",
                            iVar13);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar6);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_62c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5f4);
    }
    iVar5 = *piVar4;
    iVar18 = 0;
    uVar2 = (**(code **)(iVar5 + 0x10))(0,auStack_664);
    cVar1 = (**(code **)(iVar5 + 0x28))(0,uVar2);
    if (cVar1 == '\0') {
      FUN_00645160();
      return 0;
    }
    if (cStack_10 != '\0') {
      uVar16 = 0;
      piVar15 = &local_688;
      uVar3 = 0;
      uVar2 = (**(code **)(*piVar4 + 0x10))(0,piVar15,0);
      FUN_006452d0(0,uVar2,uVar3,piVar15,uVar16);
      sprintf(acStack_418,"ctexface%d.tga",iVar13);
    }
    local_68c = local_678;
    if (0 < iVar18) {
      do {
        puVar14 = unaff_EDI;
        if (cStack_10 != '\0') {
          puVar14 = (uint *)(iStack_684 * iVar12 + local_688);
        }
        iVar5 = 0;
        iVar13 = iVar7;
        unaff_EDI = puVar14;
        do {
          if (iStack_c == 1) {
            FUN_0066c9d0(iVar5,iVar12);
            puVar14 = unaff_EDI;
          }
          else if (iStack_c == 2) {
            FUN_0066cad0(iVar5,iVar12);
            puVar14 = unaff_EDI;
          }
          else if (iStack_c == 3) {
            FUN_0066cbd0(iVar5,iVar12);
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_624,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_5ec,"");
            iVar7 = FUN_005821a0(4,abStack_5ec,0,abStack_624);
            pcVar17 = "unknown cubemap lookup type specified!!!";
            pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40)
                                ,FUN_00580eb0);
            std::operator<<(pbVar8,pcVar17);
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_5ec);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_624);
          }
          uVar9 = FUN_00804af0();
          uVar10 = FUN_00804af0();
          uVar11 = FUN_00804af0();
          uVar11 = ((uVar9 | 0xffffff00) << 8 | uVar10) << 8 | uVar11;
          *local_68c = uVar11;
          local_68c = local_68c + 1;
          if (cStack_10 != '\0') {
            *puVar14 = uVar11;
            puVar14 = puVar14 + 1;
            unaff_EDI = puVar14;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar18);
        iVar12 = iVar12 + 1;
        piVar4 = local_67c;
        iVar7 = iVar13;
      } while (iVar12 < iVar18);
    }
    (**(code **)(*piVar4 + 0x2c))(0);
    if ((param_4 != '\0') && (FUN_004076d0(0), DAT_009a99d8 != (int *)0x0)) {
      iVar7 = *DAT_009a99d8;
      puVar19 = local_658;
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_5b8,acStack_400);
      (**(code **)(iVar7 + 0x14))(uVar2,puVar19);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5b8);
    }
    local_688 = iVar13 + 1;
    param_1 = local_668;
  } while (local_688 < 6);
  FUN_00645160();
  return 1;
}


