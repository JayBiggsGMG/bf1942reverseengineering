/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047679c
 * Entry: 00404679
 * Naming: address-based
 */


void thunk_FUN_0047679c(void)

{
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  DWORD DVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  CHAR aCStack_1e8 [392];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  DWORD DStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  BYTE aBStack_24 [16];
  HKEY pHStack_14;
  int iStack_10;
  int iStack_c;
  DWORD DStack_8;
  
  GetLocaleInfoA(0x400,1,aCStack_1e8,100);
  sscanf(aCStack_1e8,"%x",&iStack_10);
  iStack_c = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\EA GAMES\\Battlefield 1942",0,1,&pHStack_14);
  if (LVar2 == 0) {
    DStack_8 = 10;
    LVar2 = RegQueryValueExA(pHStack_14,"REGSTR",(LPDWORD)0x0,&DStack_44,aBStack_24,&DStack_8);
    if (LVar2 == 0) {
      aBStack_24[0] = '0';
      aBStack_24[1] = 0x78;
      sscanf((char *)aBStack_24,"%x",&iStack_c);
    }
  }
  cVar1 = thunk_FUN_00473150(iStack_10);
  if (cVar1 != '\0') {
    cVar1 = thunk_FUN_00473150(iStack_c);
    DStack_8 = CONCAT31(DStack_8._1_3_,1);
    if (cVar1 != '\0') goto LAB_0047685b;
  }
  DStack_8 = DStack_8 & 0xffffff00;
LAB_0047685b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_60,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_006018db(0,abStack_60,0x2277,abStack_40);
  pcVar14 = ")";
  pcVar10 = ",";
  pcVar7 = " (";
  DVar6 = DStack_8;
  iVar12 = iStack_c;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Blood status: ");
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     (pbVar4,SUB41(DVar6,0));
  pbVar4 = std::operator<<(pbVar4,pcVar7);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iStack_10);
  pbVar4 = std::operator<<(pbVar4,pcVar10);
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar12);
  std::operator<<(pbVar4,pcVar14);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_40,"ObjectTemplate.active Em_blood02\n");
  iVar12 = *DAT_00c54414;
  uVar15 = 1;
  uVar13 = 0;
  uVar11 = 0;
  uVar9 = 0;
  uVar8 = 0;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  (**(code **)(iVar12 + 4))(abStack_40,uVar5,uVar8,uVar9,uVar11,uVar13,uVar15);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_40,"ObjectTemplate.showInFirstPerson 1\n");
  iVar12 = *DAT_00c54414;
  uVar15 = 1;
  uVar13 = 0;
  uVar11 = 0;
  uVar9 = 0;
  uVar8 = 0;
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  (**(code **)(iVar12 + 4))(abStack_40,uVar5,uVar8,uVar9,uVar11,uVar13,uVar15);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  return;
}


