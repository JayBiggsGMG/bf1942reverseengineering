/*
 * Program: BF1942_r.exe
 * Function: FUN_008a79db
 * Entry: 008a79db
 * Naming: address-based
 */


void FUN_008a79db(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (((param_4 != -1) &&
      (piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))(param_4), piVar6 != (int *)0x0)) &&
     (iVar7 = (**(code **)(*piVar6 + 0x28))(0x947e), iVar7 != 0)) {
    uVar8 = FUN_008a7748(local_58);
    iVar7 = FUN_007fe12e(uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    if (((((iVar7 != 0) &&
          (piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(param_3), piVar6 != (int *)0x0)) &&
         ((iVar9 = (**(code **)(*piVar6 + 0x38))(), iVar9 != 0 &&
          ((piVar6 = *(int **)(iVar9 + 0x58), piVar6 != (int *)0x0 &&
           (iVar9 = (**(code **)(*piVar6 + 0x94))(4), iVar9 != 0)))))) &&
        (piVar6 = (int *)(**(code **)(*DAT_00d34a3c + 0x10))(piVar6), piVar6 != (int *)0x0)) &&
       (((cVar5 = (**(code **)(*piVar6 + 0xc4))(), cVar5 == '\0' &&
         (piVar3 = *(int **)(param_1 + 0x58), piVar3 != (int *)0x0)) &&
        (iVar9 = (**(code **)(*piVar3 + 0x94))(1), iVar9 != 0)))) {
      iVar10 = *piVar3;
      uVar8 = (**(code **)(*piVar6 + 0xd4))();
      uVar8 = (**(code **)(iVar10 + 0x54))(uVar8);
      iVar10 = (**(code **)(*piVar6 + 0x88))(uVar8);
      if ((iVar10 != 0) &&
         (iVar11 = FUN_008b1118(*(undefined4 *)(iVar7 + 0x40),*(undefined4 *)(iVar7 + 0x44)),
         iVar11 != -1)) {
        if ((iVar11 < 0) || (7 < iVar11)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"0 <= weaponId && weaponId < 8");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"AI\\AICollisionHandler.cpp");
          iVar12 = FUN_006018db(3,local_3c,0x298,local_20);
          iVar13 = iVar11;
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar12 + 0x40),"Illegal weaponId!");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar13);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        }
        pfVar1 = (float *)(iVar10 + 0x54 + iVar11 * 4);
        fVar4 = (float)*(int *)(*(int *)(iVar7 + 0x3c) + *(int *)(*(int *)(iVar9 + 8) + 0x18) * 4) +
                *pfVar1;
        fVar2 = *(float *)(iVar10 + 0x34 + iVar11 * 4);
        if (fVar4 < fVar2 != (fVar4 == fVar2)) {
          *pfVar1 = fVar4;
        }
      }
    }
  }
  return;
}


