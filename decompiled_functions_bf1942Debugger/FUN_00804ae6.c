/*
 * Program: BF1942_r.exe
 * Function: FUN_00804ae6
 * Entry: 00804ae6
 * Naming: address-based
 */


undefined1
FUN_00804ae6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(in_ECX + 0x48));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_3c,".raw");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_90,"AIPathFinding\\CellMap.cpp");
  iVar2 = FUN_006018db(0,local_90,0xe7,local_74);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_3c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"saveAIMaps %s",pcVar3);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_00804969(&local_20,&local_14);
  FUN_00604db6();
  uVar11 = 0;
  uVar10 = 1;
  uVar9 = 0;
  uVar5 = std::operator+(local_58,param_1);
  cVar1 = FUN_00605358(uVar5,uVar9,uVar10,uVar11);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  if (cVar1 == '\0') {
    uVar7 = 0;
  }
  else {
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x18));
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x20));
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x10));
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x2c));
    FUN_0060524b(*(undefined4 *)(in_ECX + 0x24));
    uVar5 = FUN_0080460f();
    FUN_00605234(uVar5);
    for (puVar8 = *(undefined4 **)(in_ECX + 0x3c); puVar8 != *(undefined4 **)(in_ECX + 0x40);
        puVar8 = puVar8 + 1) {
      FUN_00605234(*(undefined4 *)*puVar8);
    }
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f)) {
      do {
        iVar6 = FUN_00804804(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4));
        FUN_0060524b(iVar6);
        if (iVar6 < 0) {
          FUN_00604e47(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4),
                       *(int *)(in_ECX + 4) << 2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f));
    }
    thunk_FUN_00604d7c();
    uVar7 = 1;
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return uVar7;
}


