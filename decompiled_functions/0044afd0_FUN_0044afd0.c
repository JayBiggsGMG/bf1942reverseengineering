// Function: FUN_0044afd0
// Address: 0044afd0


undefined4
FUN_0044afd0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *puVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar15;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_204;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1dc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [12];
  char acStack_1c8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c0 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [8];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_150 [4]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [4]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_144 [124];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [4];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_bc [188];
  
  pcVar3 = (char *)std::operator+((char *)local_1d8,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"mods/");
  std::operator+(local_164,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8);
  std::operator+(local_180,(char *)param_1);
  uStack_204 = 0x44b044;
  std::operator+(local_148,local_164);
  piVar4 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))();
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe1c,"couldn\'t initialize filemanager, out of memory?\n");
    (**(code **)(*DAT_009a9420 + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe18);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
    return 0;
  }
  uStack_204 = DAT_008ff004;
  piVar5 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))();
  if (piVar5 == (int *)0x0) {
    uStack_20c = 0x44b480;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe10,"couldn\'t initialize local filesystem, out of memory?\n");
    uStack_20c = 0x44b490;
    (**(code **)(*DAT_009a9420 + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffde8);
  }
  else {
    uStack_20c = 0x44b0f5;
    (**(code **)(*piVar4 + 0x38))();
    uStack_20c = 0;
    uStack_210 = DAT_008fef80;
    uStack_214 = DAT_008ff000;
    piVar6 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))();
    if (piVar6 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe00,"couldn\'t initialize archive manager, out of memory?\n");
      (**(code **)(*DAT_009a9420 + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_204);
      (**(code **)(*piVar5 + 4))();
      (**(code **)(*piVar4 + 4))();
      goto LAB_0044b4a1;
    }
    (**(code **)(*piVar4 + 0x40))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_204,"Bf1942/Levels/");
    iVar1 = *piVar4;
    puVar14 = &uStack_204;
    pbVar15 = param_1;
    pcVar3 = (char *)std::operator+(acStack_1c8,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Mods/");
    uVar7 = std::operator+(abStack_158,pcVar3);
    (**(code **)(iVar1 + 0x50))(uVar7,puVar14);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_210);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe10);
    switch(*(int *)(param_1 + 0x1c)) {
    case 1:
      pcVar3 = "ctf.con";
      break;
    default:
      pcVar3 = "conquest.con";
      break;
    case 3:
      pcVar3 = "tdm.con";
      break;
    case 4:
      pcVar3 = "coop.con";
      break;
    case 5:
      pcVar3 = "objectivemode.con";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe10,pcVar3);
    iVar1 = *piVar4;
    pcVar3 = (char *)std::operator+((char *)&uStack_210,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"bf1942/levels/");
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_164,pcVar3);
    uVar7 = std::operator+(abStack_1d4,pbVar8);
    cVar2 = (**(code **)(iVar1 + 0x10))(uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_168);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_214);
    if (cVar2 != '\0') {
      FUN_004499b0(param_1);
      FUN_00442190(param_1);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_c4,3);
      pcVar12 = "\n";
      pbVar8 = param_1 + 0x20;
      pcVar11 = " ";
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_0040c920();
      pcVar3 = " ";
      pbVar10 = std::operator<<(abStack_bc,"next level is ");
      pbVar10 = std::operator<<(pbVar10,param_1);
      pbVar10 = std::operator<<(pbVar10,pcVar3);
      pbVar10 = std::operator<<(pbVar10,pbVar9);
      pbVar10 = std::operator<<(pbVar10,pcVar11);
      pbVar10 = std::operator<<(pbVar10,pbVar8);
      std::operator<<(pbVar10,pcVar12);
      iVar1 = *DAT_009a9420;
      uVar7 = std::
              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(abStack_c4);
      (**(code **)(iVar1 + 0xc))(uVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1dc);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(abStack_c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe08);
      (**(code **)(*piVar6 + 4))();
      (**(code **)(*(int *)pbVar15 + 4))();
      (**(code **)(*piVar4 + 4))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a4);
      return 1;
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_14c,3);
    pcVar13 = 
    "Either the level doesn\'t exist, or it exists but doesn\'t support\n the specified game mode.\n"
    ;
    pcVar12 = ".\n";
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0040c920();
    pcVar11 = ") to ";
    pbVar8 = param_1 + 0x20;
    pcVar3 = "\n(in mod ";
    pbVar10 = std::operator<<(abStack_144,"error: couldn\'t set the game mode for the level ");
    pbVar10 = std::operator<<(pbVar10,param_1);
    pbVar10 = std::operator<<(pbVar10,pcVar3);
    pbVar10 = std::operator<<(pbVar10,pbVar8);
    pbVar10 = std::operator<<(pbVar10,pcVar11);
    pbVar10 = std::operator<<(pbVar10,pbVar9);
    pbVar10 = std::operator<<(pbVar10,pcVar12);
    std::operator<<(pbVar10,pcVar13);
    iVar1 = *DAT_009a9420;
    uVar7 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_14c);
    (**(code **)(iVar1 + 0xc))(uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1dc);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_150);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe08);
    (**(code **)(*piVar6 + 4))();
    (**(code **)(*(int *)pbVar15 + 4))();
  }
  (**(code **)(*piVar4 + 4))();
LAB_0044b4a1:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
  return 0;
}


