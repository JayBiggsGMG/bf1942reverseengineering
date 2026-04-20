/*
 * Program: BF1942_r.exe
 * Function: FUN_005c0742
 * Entry: 005c0742
 * Naming: address-based
 */


void FUN_005c0742(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  int *in_ECX;
  uint uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (((char)in_ECX[3] != '\0') && (param_2 == '\0')) {
    return;
  }
  iVar5 = in_ECX[-0x34];
  in_ECX[8] = (int)param_1;
  local_14 = iVar5;
  iVar2 = (**(code **)(*param_1 + 0x38))();
  in_ECX[9] = iVar2;
  if (0.0 < *(float *)(iVar5 + 0x380)) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    piVar3 = (int *)FUN_0057b6bd();
    iVar2 = (**(code **)(*piVar3 + 0x3c))();
    local_8 = *(float *)(iVar5 + 0x380);
    local_10 = *(float *)(iVar2 + 0x20) * local_8;
    local_c = *(float *)(iVar2 + 0x24) * local_8;
    local_8 = local_8 * *(float *)(iVar2 + 0x28);
    if ((int *)in_ECX[-0x2f] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[-0x2f] + 0x40))(&local_10);
    }
  }
  piVar3 = in_ECX + -0x47;
  piVar4 = (int *)thunk_FUN_0046fa67(0xc4c2);
  if ((piVar4 == (int *)0x0) ||
     (piVar4 = (int *)(**(code **)(*piVar4 + 8))(0xc4c8), piVar4 == (int *)0x0)) {
    if (in_ECX[9] != 0) {
      (**(code **)(*piVar3 + 0x7c))(in_ECX[9]);
      if ((*(int **)(in_ECX[9] + 0x4c) != (int *)0x0) &&
         (iVar5 = (**(code **)(**(int **)(in_ECX[9] + 0x4c) + 0xc))(), iVar5 == 0x9493)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        FUN_0056fa45(0,local_30,local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      (**(code **)(*(int *)in_ECX[9] + 0x28))(1,0);
    }
  }
  else {
    (**(code **)(*piVar4 + 0xc))(param_1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"WorldObjTemplBF\\PlayerControlObject.cpp");
  iVar5 = FUN_006018db(0,local_4c,0xcd,local_30);
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar3 + 0x2c))();
  pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "Enter PCO just before lodObj");
  std::operator<<(pbVar7,pbVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  cVar1 = (**(code **)(*(int *)in_ECX[8] + 0x50))();
  if ((cVar1 == '\0') && (piVar4 = (int *)FUN_0057b5e0(0x94b1,0xc4c2), piVar4 != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 0x10))(0x3f800000);
  }
  piVar4 = (int *)thunk_FUN_0046fa67(0xc4c2);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x28))(0x1000,0);
  }
  iVar5 = *(int *)in_ECX[8];
  uVar8 = (**(code **)(*in_ECX + 0x2c))();
  cVar1 = (**(code **)(iVar5 + 0x3c))(piVar3,uVar8);
  if (cVar1 == '\0') {
    in_ECX[8] = 0;
    return;
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  if (in_ECX[9] != 0) {
    FUN_005c01eb();
  }
  iVar5 = FUN_0057b6bd();
  if (*(int **)(iVar5 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar5 + 0x58) + 0x20))(param_1[0x2b]);
    piVar3 = (int *)in_ECX[-0x2f];
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0xcc))(), cVar1 != '\0')) {
      (**(code **)(*piVar3 + 0xd4))();
    }
  }
  if (*(int **)(in_ECX[9] + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX[9] + 0x58) + 0x30))();
  }
  iVar5 = FUN_0057b6bd();
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"WorldObjTemplBF\\PlayerControlObject.cpp");
    uVar8 = 0x115;
  }
  else {
    piVar3 = (int *)thunk_FUN_004202ba();
    if (piVar3 != (int *)0x0) {
      iVar5 = thunk_FUN_004204e0();
      (**(code **)(*piVar3 + 0x6c))(*(undefined4 *)(iVar5 + 0xac));
      goto LAB_005c0ab4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"WorldObjTemplBF\\PlayerControlObject.cpp");
    uVar8 = 0x110;
  }
  iVar5 = FUN_006018db(4,local_4c,uVar8,local_30);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                  "TBM: rootObject is not a pco!!!");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
LAB_005c0ab4:
  if (*(char *)(local_14 + 0x36c) != '\0') {
    uVar10 = 0;
    iVar5 = thunk_FUN_0049cdff();
    if (iVar5 != 0) {
      do {
        *(undefined1 *)(*(int *)(in_ECX[0x1f] + uVar10 * 4) + 0x154) = 0;
        uVar10 = uVar10 + 1;
        uVar9 = thunk_FUN_0049cdff();
      } while (uVar10 < uVar9);
    }
  }
  for (iVar5 = in_ECX[0x1b]; iVar5 != in_ECX[0x1c]; iVar5 = iVar5 + 4) {
    FUN_005b0a60(0);
  }
  return;
}


