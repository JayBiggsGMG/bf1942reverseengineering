/*
 * Program: BF1942_r.exe
 * Function: FUN_007243b1
 * Entry: 007243b1
 * Naming: address-based
 */


void FUN_007243b1(int *param_1,int *param_2,int *param_3,float param_4,int param_5)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  int local_10 [2];
  int local_8;
  
  piVar3 = param_2;
  (**(code **)(*param_2 + 0x78))();
  local_8 = thunk_FUN_00420276();
  if (piVar3[0x12] == param_5) {
    uVar9 = 0xff00ff00;
  }
  else if ((*(int *)(in_ECX + 0x68) == 0) ||
          (piVar3[0x12] != *(int *)(*(int *)(in_ECX + 0x68) + 0x48))) {
    uVar9 = 0xff00aa00;
  }
  else {
    uVar9 = 0xcc00ff00;
  }
  (**(code **)(*param_1 + 0x28))(uVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  param_2 = (int *)piVar3[0x12];
  FUN_00723960(local_10,&param_2);
  uVar2 = (uint)param_2;
  param_2 = (int *)((uint)param_2 & 0xffffff);
  if (local_8 != 0) {
    if ((local_10[0] == *(int *)(in_ECX + 0xb8)) || (*(char *)(local_10[0] + 0x10) == '\0')) {
      pcVar8 = "+";
    }
    else {
      param_2 = (int *)CONCAT13(1,(int3)uVar2);
      pcVar8 = "-";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_40,pcVar8);
  }
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (**(code **)(*(int *)piVar3[0x13] + 0x14))();
  pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_40,pcVar8);
  iVar5 = (int)param_4;
  piVar4 = param_3;
  iVar6 = (int)param_4 * 5 + 8;
  param_4 = (float)iVar6;
  if (iVar6 < 0) {
    param_4 = param_4 + 4.2949673e+09;
  }
  fVar1 = (float)*param_3;
  if (*param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  (**(code **)(*param_1 + 0x10))(param_4,fVar1,local_40);
  iVar6 = *piVar4 + 1;
  local_20 = (float)iVar6;
  local_24 = param_4;
  if (iVar6 < 0) {
    local_20 = local_20 + 4.2949673e+09;
  }
  iVar6 = iVar5 * 5 + 0x76;
  local_1c = (float)iVar6;
  if (iVar6 < 0) {
    local_1c = local_1c + 4.2949673e+09;
  }
  param_4 = (float)(*piVar4 + 0xb);
  local_18 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    local_18 = local_18 + 4.2949673e+09;
  }
  local_14 = piVar3;
  FUN_007242a3(&local_24);
  *piVar4 = *piVar4 + 0xc;
  uVar2 = (uint)param_2;
  iVar6 = local_8;
  while ((param_2 = (int *)uVar2, local_8 = iVar6, iVar6 != 0 &&
         (param_2._3_1_ = (char)(uVar2 >> 0x18), param_2._3_1_ != '\0'))) {
    iVar7 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
    if (iVar7 != 0x9475) {
      FUN_007243b1(param_1,iVar6,piVar4,iVar5 + 1,param_5);
    }
    iVar6 = thunk_FUN_00420276();
    uVar2 = (uint)param_2;
  }
  (**(code **)(*param_1 + 0x28))(0xff00ff00);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


