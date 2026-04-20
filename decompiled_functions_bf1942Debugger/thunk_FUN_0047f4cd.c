/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047f4cd
 * Entry: 0040b820
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
thunk_FUN_0047f4cd(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined1 uVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  char *pcVar12;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_220 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_218 [184];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_158 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [32];
  int iStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [28];
  int *piStack_c;
  int *piStack_8;
  
  pcVar2 = (char *)std::operator+((char *)abStack_28,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"mods/");
  std::operator+(abStack_a0,pcVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  std::operator+(abStack_bc,(char *)param_1);
  std::operator+(abStack_d8,abStack_a0);
  piStack_8 = (int *)0x0;
  piStack_c = (int *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_4c,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_006018db(0,abStack_4c,0x10db,abStack_28);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "dep: creating local filemanager to mount possible cross-mod archive");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  cVar1 = thunk_FUN_00474444(0x9f94b3fc);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_28,"couldn\'t initialize filemanager, out of memory?\n");
    (**(code **)(*DAT_00c54414 + 0xc))(abStack_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  }
  else {
    cVar1 = thunk_FUN_0047439c(0xc08658fb);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"couldn\'t initialize local filesystem, out of memory?\n");
      (**(code **)(*DAT_00c54414 + 0xc))(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))();
      }
    }
    else {
      (**(code **)(_DAT_00000000 + 0x38))(piStack_8);
      cVar1 = thunk_FUN_004743f0(0x4fffcdfe);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"couldn\'t initialize archive manager, out of memory?\n");
        (**(code **)(*DAT_00c54414 + 0xc))(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        if (piStack_c != (int *)0x0) {
          (**(code **)(*piStack_c + 4))();
        }
        if (piStack_8 != (int *)0x0) {
          (**(code **)(*piStack_8 + 4))();
        }
      }
      else {
        (**(code **)(_DAT_00000000 + 0x40))(piStack_c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db(0,abStack_28,0x10f9,abStack_4c);
        pcVar2 = " for Bf1942/Levels/";
        pbVar6 = abStack_a0;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"dep: adding merge director ");
        pbVar4 = std::operator<<(pbVar4,pbVar6);
        std::operator<<(pbVar4,pcVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"Bf1942/Levels/");
        iStack_2c = _DAT_00000000;
        pbVar6 = abStack_28;
        pbVar7 = param_1;
        pcVar2 = (char *)std::operator+((char *)abStack_84,
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)"Mods/");
        uVar5 = std::operator+(abStack_4c,pcVar2);
        (**(code **)(iStack_2c + 0x50))(uVar5,pbVar6,pbVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
        iVar3 = *(int *)(param_1 + 0x1c);
        if (iVar3 == 1) {
          pcVar2 = "ctf.con";
        }
        else if (iVar3 == 2) {
          pcVar2 = "conquest.con";
        }
        else if (iVar3 == 3) {
          pcVar2 = "tdm.con";
        }
        else if (iVar3 == 4) {
          pcVar2 = "coop.con";
        }
        else if (iVar3 == 5) {
          pcVar2 = "objectivemode.con";
        }
        else {
          pcVar2 = "conquest.con";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_68,pcVar2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_28,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db(0,abStack_28,0x110c,abStack_4c);
        pbVar6 = abStack_68;
        pcVar2 = " has ";
        pbVar7 = abStack_bc;
        pbVar10 = abStack_a0;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"dep: checking to see if ");
        pbVar4 = std::operator<<(pbVar4,pbVar10);
        pbVar4 = std::operator<<(pbVar4,pbVar7);
        pbVar4 = std::operator<<(pbVar4,pcVar2);
        std::operator<<(pbVar4,pbVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
        pcVar2 = (char *)std::operator+((char *)abStack_4c,
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)"bf1942/levels/");
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(abStack_28,pcVar2);
        uVar5 = std::operator+(abStack_84,pbVar6);
        cVar1 = (**(code **)(_DAT_00000000 + 0x10))(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
        if (cVar1 != '\0') {
          thunk_FUN_0047d707(param_1);
          thunk_FUN_0047084a(param_1);
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_220,3);
          pcVar11 = "\n";
          pbVar6 = param_1 + 0x20;
          pcVar9 = " ";
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   thunk_FUN_00428eaa();
          pcVar2 = " ";
          pbVar4 = std::operator<<(abStack_218,"next level is ");
          pbVar4 = std::operator<<(pbVar4,param_1);
          pbVar4 = std::operator<<(pbVar4,pcVar2);
          pbVar4 = std::operator<<(pbVar4,pbVar7);
          pbVar4 = std::operator<<(pbVar4,pcVar9);
          pbVar4 = std::operator<<(pbVar4,pbVar6);
          std::operator<<(pbVar4,pcVar11);
          iVar3 = *DAT_00c54414;
          uVar5 = std::
                  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::str(abStack_220);
          (**(code **)(iVar3 + 0xc))(uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
          std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(abStack_220);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
          if (piStack_c != (int *)0x0) {
            (**(code **)(*piStack_c + 4))();
          }
          if (piStack_8 != (int *)0x0) {
            (**(code **)(*piStack_8 + 4))();
          }
          (**(code **)(_DAT_00000000 + 4))();
          uVar8 = 1;
          goto LAB_0047fa72;
        }
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_160,3);
        pcVar12 = 
        "Either the level doesn\'t exist, or it exists but doesn\'t support\n the specified game mode.\n"
        ;
        pcVar11 = ".\n";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 thunk_FUN_00428eaa();
        pcVar9 = ") to ";
        pbVar6 = param_1 + 0x20;
        pcVar2 = "\n(in mod ";
        pbVar4 = std::operator<<(abStack_158,"error: couldn\'t set the game mode for the level ");
        pbVar4 = std::operator<<(pbVar4,param_1);
        pbVar4 = std::operator<<(pbVar4,pcVar2);
        pbVar4 = std::operator<<(pbVar4,pbVar6);
        pbVar4 = std::operator<<(pbVar4,pcVar9);
        pbVar4 = std::operator<<(pbVar4,pbVar7);
        pbVar4 = std::operator<<(pbVar4,pcVar11);
        std::operator<<(pbVar4,pcVar12);
        iVar3 = *DAT_00c54414;
        uVar5 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(abStack_160);
        (**(code **)(iVar3 + 0xc))(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_160);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
        if (piStack_c != (int *)0x0) {
          (**(code **)(*piStack_c + 4))();
        }
        if (piStack_8 != (int *)0x0) {
          (**(code **)(*piStack_8 + 4))();
        }
      }
      (**(code **)(_DAT_00000000 + 4))();
    }
  }
  uVar8 = 0;
LAB_0047fa72:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
  return uVar8;
}


