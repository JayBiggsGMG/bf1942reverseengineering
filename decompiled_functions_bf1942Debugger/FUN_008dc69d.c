/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc69d
 * Entry: 008dc69d
 * Naming: address-based
 */


undefined1
FUN_008dc69d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18 [3];
  int local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_34,".raw");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_88,"AIPathFinding\\StrategicMap.cpp");
  iVar2 = FUN_006018db(0,local_88,0x444,local_6c);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_34);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_50,"saveAIMaps %s",pcVar3);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  FUN_00604db6();
  uVar10 = 0;
  uVar9 = 1;
  uVar8 = 0;
  uVar5 = std::operator+(local_50,param_1);
  cVar1 = FUN_00605358(uVar5,uVar8,uVar9,uVar10);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  if (cVar1 == '\0') {
    uVar6 = 0;
  }
  else {
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x30));
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x34));
    local_c = 0;
    if (0 < *(int *)(in_ECX + 0x34)) {
      iVar2 = *(int *)(in_ECX + 0x30);
      do {
        iVar7 = 0;
        if (0 < iVar2) {
          local_18[2] = local_c << 6;
          local_18[1] = 0;
          do {
            local_18[0] = iVar7 << 6;
            uVar8 = 0x10;
            uVar5 = FUN_0089f3f7(local_18);
            FUN_00604e47(uVar5,uVar8);
            iVar2 = *(int *)(in_ECX + 0x30);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar2);
        }
        local_c = local_c + 1;
      } while (local_c < *(int *)(in_ECX + 0x34));
    }
    FUN_00804ae6(param_1);
    uVar6 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  return uVar6;
}


