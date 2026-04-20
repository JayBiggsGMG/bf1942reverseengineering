/*
 * Program: BF1942_r.exe
 * Function: FUN_005b11b7
 * Entry: 005b11b7
 * Naming: address-based
 */


int * FUN_005b11b7(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar7;
  int in_ECX;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  float local_8;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x1b4) + 0xc))();
  if (iVar2 == 0xc4c2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"WorldObjTemplBF\\FireArms.cpp");
    iVar2 = FUN_006018db(3,local_28,0x744,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "What are you doing here?");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    return (int *)0x0;
  }
  iVar2 = *(int *)(in_ECX + 0x4c);
  if (*(int *)(in_ECX + 0x1bc) != 0) {
    uVar7 = *(uint *)(in_ECX + 0x240);
    uVar3 = FUN_00574c54();
    if ((uVar3 < uVar7) || (param_1 = *(int **)(in_ECX + 0x1bc), 1 < uVar7)) {
      *(uint *)(in_ECX + 0x240) = uVar7 - 1;
    }
    else {
      iVar4 = FUN_00574c54();
      if (iVar4 == 0) {
        FUN_0056894c(&DAT_00bfe358);
      }
      else {
        fVar8 = (float10)FUN_0056894c(&DAT_00bfe358);
        local_8 = (float)fVar8;
        local_c = FUN_00574c54();
      }
      uVar5 = FUN_00921ea8();
      *(undefined4 *)(in_ECX + 0x240) = uVar5;
    }
  }
  FUN_005b0822();
  iVar4 = thunk_FUN_0047360f();
  if (iVar4 == 0) {
LAB_005b12e7:
    piVar6 = (int *)0x0;
  }
  else {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_1 + 0x4c))();
    uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (this);
    if (uVar7 == 0) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x2c))();
      if (piVar6 == (int *)0x0) {
        return (int *)0x0;
      }
      if ((param_1 != *(int **)(in_ECX + 0x1bc)) && (150.0 < *(float *)(iVar2 + 0x4e4))) {
        (**(code **)(*piVar6 + 0x28))(2,0x802);
      }
      (**(code **)(*piVar6 + 0x10))();
    }
    else {
      iVar4 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
      if (iVar4 == 0) goto LAB_005b12e7;
      piVar1 = (int *)(in_ECX + 0x214);
      iVar4 = *piVar1;
      *(int *)(in_ECX + 0x218) = iVar4;
      *piVar1 = iVar4 + 1;
      piVar6 = *(int **)(*(int *)(in_ECX + 0x204) + iVar4 * 4);
      if (*(int *)(in_ECX + 0x210) <= iVar4 + 1) {
        *piVar1 = 0;
      }
      if ((param_1 != *(int **)(in_ECX + 0x1bc)) && (150.0 < *(float *)(iVar2 + 0x4e4))) {
        (**(code **)(*piVar6 + 0x28))(2,0x802);
      }
      FUN_005b9275();
    }
    FUN_005b9663();
  }
  return piVar6;
}


