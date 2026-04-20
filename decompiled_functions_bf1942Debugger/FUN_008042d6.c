/*
 * Program: BF1942_r.exe
 * Function: FUN_008042d6
 * Entry: 008042d6
 * Naming: address-based
 */


undefined1
FUN_008042d6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  int in_ECX;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  int local_c;
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_30,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x48));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_30,"8Bit.raw");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_84,"AIPathFinding\\CellMap.cpp");
  iVar3 = FUN_006018db(0,local_84,0x1a5,local_68);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_30);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_4c,"saveAIMap %s",pcVar4);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  FUN_00604db6();
  uVar13 = 0;
  uVar12 = 1;
  uVar11 = 0;
  uVar6 = std::operator+(local_4c,param_1);
  cVar2 = FUN_00605358(uVar6,uVar11,uVar12,uVar13);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if (cVar2 == '\0') {
    uVar9 = 0;
  }
  else {
    bVar7 = (byte)*(undefined4 *)(in_ECX + 0x10);
    bVar8 = (byte)*(undefined4 *)(in_ECX + 0x2c);
    iVar10 = (*(int *)(in_ECX + 0x14) << (bVar7 & 0x1f)) >> (bVar8 & 0x1f);
    iVar3 = (*(int *)(in_ECX + 0x1c) << (bVar7 & 0x1f)) >> (bVar8 & 0x1f);
    local_c = thunk_FUN_00494ed3(iVar10);
    local_8 = 0;
    local_14 = (undefined4)
               (0xff / (longlong)((1 << ((byte)*(undefined4 *)(in_ECX + 0x28) & 0x1f)) + -1));
    if (0 < iVar3) {
      do {
        param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
        if (0 < iVar10) {
          do {
            bVar7 = (byte)*(undefined4 *)(in_ECX + 0x2c);
            cVar2 = FUN_008041da((int)param_1 << (bVar7 & 0x1f),local_8 << (bVar7 & 0x1f));
            iVar1 = (int)param_1 + 1;
            *(char *)((int)param_1 + local_c) = cVar2 * (char)local_14;
            param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)iVar1;
          } while (iVar1 < iVar10);
        }
        FUN_00604e47(local_c,iVar10);
        local_8 = local_8 + 1;
      } while (local_8 < iVar3);
    }
    thunk_FUN_00494f9e(local_c);
    uVar9 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return uVar9;
}


