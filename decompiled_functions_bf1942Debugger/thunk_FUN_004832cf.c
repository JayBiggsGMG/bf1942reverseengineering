/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004832cf
 * Entry: 0040885a
 * Naming: address-based
 */


void thunk_FUN_004832cf(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [28];
  undefined1 auStack_6c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  int iStack_18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> bStack_10;
  undefined3 uStack_f;
  uint uStack_c;
  int iStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_64,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db(0,abStack_64,0x2440,abStack_48);
  pcVar6 = "\'";
  pbVar5 = param_1;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "dep: setServerUnpureMods: \'");
  pbVar3 = std::operator<<(pbVar3,pbVar5);
  std::operator<<(pbVar3,pcVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  iStack_8 = iStack_8 + 0x718;
  thunk_FUN_00426215();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  uStack_c = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        pbVar5 = param_1 + 4;
      }
      else {
        pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (param_1 + 4);
      }
      bVar1 = pbVar5[uStack_c];
      _bStack_10 = CONCAT31(uStack_f,bVar1);
      if ((bVar1 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
                    0x20) ||
         (bVar1 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
                   0x2c)) {
        if (iStack_18 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_64,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_48,"BFMainNewRend\\Setup.cpp");
          iVar2 = FUN_006018db(0,abStack_48,0x2448,abStack_64);
          pcVar6 = "\' to list of unpure mods";
          pbVar5 = abStack_2c;
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"dep: added \'");
          pbVar3 = std::operator<<(pbVar3,pbVar5);
          std::operator<<(pbVar3,pcVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
          uVar4 = FUN_00601e66();
          thunk_FUN_0047fdda(auStack_6c,uVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::clear
                    (abStack_2c);
        }
      }
      else {
        iVar2 = isalnum((int)(char)bVar1);
        if (iVar2 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(abStack_2c,(char)_bStack_10);
        }
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < *(uint *)(param_1 + 0x14));
  }
  if (iStack_18 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db(0,abStack_48,0x2451,abStack_64);
    pcVar6 = "\' to list of unpure mods";
    pbVar5 = abStack_2c;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "dep: added \'");
    pbVar3 = std::operator<<(pbVar3,pbVar5);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    uVar4 = FUN_00601e66();
    thunk_FUN_0047fdda(auStack_6c,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  return;
}


