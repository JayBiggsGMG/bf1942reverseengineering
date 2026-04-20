/*
 * Program: BF1942_r.exe
 * Function: FUN_008404e2
 * Entry: 008404e2
 * Naming: address-based
 */


void FUN_008404e2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  float10 fVar5;
  uint uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 *local_c;
  undefined4 *local_8;
  
  *(undefined1 *)(in_ECX + 0x24c) = 0;
  if (*(int *)(in_ECX + 0x78) != 0) {
    FUN_00833bac(in_ECX);
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  FUN_0083ceed();
  *(undefined1 *)(in_ECX + 0xa0) = 0xff;
  FUN_008341b1();
  FUN_0083bc71();
  FUN_0083a37d();
  local_8 = (undefined4 *)**(int **)(in_ECX + 0xd4);
  if (local_8 != *(int **)(in_ECX + 0xd4)) {
    do {
      iVar3 = *(int *)((int)local_8 + 0x10);
      if (iVar3 != 0) {
        FUN_00834041();
        thunk_FUN_00494f3a(iVar3);
      }
      FUN_00834da0();
    } while (local_8 != (undefined4 *)*(int *)(in_ECX + 0xd4));
  }
  FUN_0083a357();
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xd4);
  FUN_0083cf78();
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x15c) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x15c);
  }
  local_c = *(undefined4 **)(in_ECX + 0x15c);
  local_8 = puVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"AIBot\\BotMain.cpp");
  uVar6 = *(uint *)(in_ECX + 0x160);
  iVar3 = FUN_006018db(0,local_28,0x1497,local_44);
  pcVar7 = ")";
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "dep: actually got a reset; deleting FireObjects (size=");
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar6);
  std::operator<<(pbVar4,pcVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  puVar1 = local_c;
  for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    if (puVar2[2] != 0) {
      FUN_00834071(1);
    }
  }
  FUN_0083a407();
  *(undefined4 *)(in_ECX + 0x164) = 0;
  *(undefined4 *)(in_ECX + 0x168) = 0;
  FUN_0083ceed();
  FUN_0083d3c2();
  fVar5 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  *(undefined4 *)(in_ECX + 0x150) = 0;
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  *(double *)(in_ECX + 0x130) = (double)(fVar5 - (float10)1000000.0);
  return;
}


