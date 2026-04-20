/*
 * Program: BF1942_r.exe
 * Function: FUN_00804cd9
 * Entry: 00804cd9
 * Naming: address-based
 */


undefined1
FUN_00804cd9(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  byte bVar7;
  int in_ECX;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_44,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x48));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_44,"8Bit.raw");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_7c,"AIPathFinding\\CellMap.cpp");
  iVar3 = FUN_006018db(0,local_7c,0x22b,local_98);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_44);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_60,"load8BitRawFile %s",pcVar4);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  bVar7 = (byte)*(undefined4 *)(in_ECX + 0x10);
  local_28 = 0;
  iVar3 = (*(int *)(in_ECX + 0x14) << (bVar7 & 0x1f)) >>
          ((byte)*(undefined4 *)(in_ECX + 0x2c) & 0x1f);
  local_24 = 0;
  local_20 = 0;
  local_10 = (*(int *)(in_ECX + 0x1c) << (bVar7 & 0x1f)) >>
             ((byte)*(undefined4 *)(in_ECX + 0x2c) & 0x1f);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00804882(&local_1c,&local_28);
  FUN_00604db6();
  uVar13 = 0;
  uVar12 = 0;
  uVar11 = 2;
  uVar6 = std::operator+(local_60,param_1);
  cVar2 = FUN_00605358(uVar6,uVar11,uVar12,uVar13);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  if (cVar2 == '\0') {
    uVar9 = 0;
  }
  else {
    local_c = thunk_FUN_00494ed3(iVar3);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    if (0 < local_10) {
      do {
        FUN_00604dd4(local_c,iVar3);
        iVar10 = 0;
        if (0 < iVar3) {
          do {
            uVar8 = (uint)*(byte *)(iVar10 + local_c);
            iVar1 = *(int *)(in_ECX + 0x24);
            if (iVar1 == 0) {
              uVar8 = (int)uVar8 >> 7;
            }
            else if (iVar1 == 1) {
              uVar8 = (int)uVar8 >> 6;
            }
            else if (iVar1 == 2) {
              uVar8 = (int)uVar8 >> 4;
            }
            else if (iVar1 == 4) {
              uVar8 = uVar8 << 4;
            }
            else if (iVar1 == 5) {
              uVar8 = uVar8 << 0x18;
            }
            bVar7 = (byte)*(undefined4 *)(in_ECX + 0x2c);
            FUN_0080418e(iVar10 << (bVar7 & 0x1f),(int)param_1 << (bVar7 & 0x1f),uVar8);
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar3);
        }
        param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  ((int)param_1 + 1);
      } while ((int)param_1 < local_10);
    }
    thunk_FUN_00604d7c();
    thunk_FUN_00494f9e(local_c);
    uVar9 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return uVar9;
}


