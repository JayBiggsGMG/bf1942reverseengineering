/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1b5f
 * Entry: 008b1b5f
 * Naming: address-based
 */


void FUN_008b1b5f(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)(*param_1 + 8))(0xc378);
  if (iVar1 != 0) {
    FUN_008587a0(in_ECX + 8);
    FUN_00858765();
    FUN_008b1ad6(8,0);
    piVar2 = (int *)(**(code **)(*param_1 + 8))(0xc4c5);
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"pPCObject");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"AIKnowledge\\AIObjectArmament.cpp");
      FUN_006018db(3,local_24,0x107,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    iVar1 = (**(code **)(*piVar2 + 0x58))();
    for (puVar5 = *(undefined4 **)(iVar1 + 4); puVar5 != *(undefined4 **)(iVar1 + 8);
        puVar5 = puVar5 + 1) {
      piVar2 = (int *)(**(code **)(*(int *)*puVar5 + 0x24))(&DAT_00986f74,&DAT_00986f74);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x20))();
        uVar3 = FUN_008b1118(*(undefined4 *)(piVar2[3] + 0x40),*(undefined4 *)(piVar2[3] + 0x44));
        if ((int)uVar3 < 0) {
LAB_008b1c67:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"tempIndex >= 0 && tempIndex < mWeapons.size()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"AIKnowledge\\AIObjectArmament.cpp");
          FUN_006018db(3,local_40,0x112,local_24);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        else {
          uVar4 = FUN_0085847d();
          if (uVar4 <= uVar3) goto LAB_008b1c67;
        }
        *(int **)(*(int *)(local_8 + 0xc) + uVar3 * 4) = piVar2;
      }
    }
    FUN_00858765();
  }
  return;
}


