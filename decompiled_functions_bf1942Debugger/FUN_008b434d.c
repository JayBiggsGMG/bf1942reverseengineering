/*
 * Program: BF1942_r.exe
 * Function: FUN_008b434d
 * Entry: 008b434d
 * Naming: address-based
 */


undefined4 FUN_008b434d(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  float fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x37;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPConObjectSpeed.cpp";
  local_8 = in_ECX;
  iVar1 = FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else if ((*(uint *)(iVar1 + 0x10) >> 2 & 1) == 0) {
    uVar3 = CONCAT31((uint3)(*(uint *)(iVar1 + 0x10) >> 10),1);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIBotActionPlan\\BAPConObjectSpeed.cpp");
    if (iVar1 == -0x24) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(iVar1 + 0x2c);
    }
    iVar2 = FUN_006018db(0,local_24,0x46,local_40);
    fVar5 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar6 = (float)fVar5;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Speed: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,fVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (iVar1 == -0x24) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(iVar1 + 0x2c);
    }
    fVar5 = (float10)(**(code **)(*piVar4 + 0x18))();
    if ((float10)*(float *)(local_8 + 0xc) <= fVar5) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


