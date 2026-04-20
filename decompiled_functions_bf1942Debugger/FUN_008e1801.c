/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1801
 * Entry: 008e1801
 * Naming: address-based
 */


void FUN_008e1801(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  for (piVar5 = *(int **)(in_ECX + 0xc); piVar5 != *(int **)(in_ECX + 0x10); piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0x14))(1);
    }
    *piVar5 = 0;
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(4);
  uVar6 = 0;
  uVar2 = FUN_0085847d(0);
  FUN_008b1ad6(uVar2,uVar6);
  local_8 = 0;
  iVar3 = FUN_0085847d();
  if (iVar3 != 0) {
    do {
      piVar5 = (int *)(*(int *)(iVar1 + 0xc) + local_8 * 4);
      if (*piVar5 != 0) {
        iVar3 = (**(code **)(*(int *)*piVar5 + 0x18))();
        if (iVar3 == 0) {
          local_c = FUN_007fec36(0x8c);
          if (local_c != 0) {
            piVar5 = *(int **)(*(int *)(iVar1 + 0xc) + local_8 * 4);
            iVar3 = piVar5[5];
            uVar2 = (**(code **)(*piVar5 + 0x44))();
            FUN_0084755a(iVar3,uVar2);
          }
          iVar3 = *(int *)(in_ECX + 0xc);
          uVar2 = FUN_007fee2f();
          *(undefined4 *)(iVar3 + local_8 * 4) = uVar2;
        }
        else {
          if (iVar3 == 1) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_44,"false");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_7c,"AIKnowledge\\IPIArmamentKnown.cpp");
            iVar3 = FUN_006018db(3,local_7c,0x5e,local_44);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "FireAmrsBundle no longer supported.");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
            this = local_44;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_28,"false");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_60,"AIKnowledge\\IPIArmamentKnown.cpp");
            iVar3 = FUN_006018db(3,local_60,0x61,local_28);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "Invalid weaponIdentifier");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
            this = local_28;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        }
      }
      local_8 = local_8 + 1;
      uVar4 = FUN_0085847d();
    } while (local_8 < uVar4);
  }
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(4);
  uVar2 = FUN_008b164f();
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = uVar2;
  return;
}


