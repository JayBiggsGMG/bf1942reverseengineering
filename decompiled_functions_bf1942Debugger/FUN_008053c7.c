/*
 * Program: BF1942_r.exe
 * Function: FUN_008053c7
 * Entry: 008053c7
 * Naming: address-based
 */


uint FUN_008053c7(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint extraout_EAX;
  int in_ECX;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 *puVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  for (puVar7 = *(undefined4 **)(in_ECX + 0x3c); puVar7 != *(undefined4 **)(in_ECX + 0x40);
      puVar7 = puVar7 + 1) {
    (**(code **)(**(int **)(in_ECX + 100) + 0x18))(*puVar7);
  }
  FUN_008051a3();
  FUN_008051a3();
  FUN_006baa20();
  FUN_006baa20();
  FUN_006baa20();
  FUN_006baa20();
  FUN_006baa20();
  if ((((local_24 == *(int *)(in_ECX + 0x18)) && (local_14 == *(int *)(in_ECX + 0x20))) &&
      (local_20 == *(int *)(in_ECX + 0x2c))) &&
     ((local_1c == *(int *)(in_ECX + 0x24) && (local_c == *(int *)(in_ECX + 0x10))))) {
    FUN_006baa20();
    iVar4 = 0;
    if (0 < local_8) {
      do {
        FUN_006bac28();
        FUN_0080536f(local_10);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
    iVar4 = *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        FUN_006baa20();
        if (local_18 < 0) {
          uVar1 = (**(code **)(**(int **)(in_ECX + 100) + 0x10))(*(int *)(in_ECX + 4) << 2);
          *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar5 * 4) = uVar1;
          iVar4 = (**(code **)(*param_1 + 0xc))
                            (*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar5 * 4),
                             *(int *)(in_ECX + 4) << 2);
          if (iVar4 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_5c,"worked");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"AIPathFinding\\CellMap.cpp");
            FUN_006018db(3,local_40,0x140,local_5c);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
          }
        }
        else {
          *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar5 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x3c) + local_18 * 4);
        }
        iVar4 = *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
    uVar2 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"AIPathFinding\\CellMap.cpp");
    iVar4 = FUN_006018db(3,local_5c,0x129,local_40);
    pcVar8 = ". Must generate new map. Press ignore!!!";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x48);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Wrong CellMap format: ");
    pbVar3 = std::operator<<(pbVar3,pbVar6);
    std::operator<<(pbVar3,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar2 = extraout_EAX & 0xffffff00;
  }
  return uVar2;
}


