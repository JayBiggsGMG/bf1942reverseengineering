/*
 * Program: BF1942_r.exe
 * Function: FUN_00848b0c
 * Entry: 00848b0c
 * Naming: address-based
 */


undefined4 FUN_00848b0c(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  int *local_8;
  
  uVar3 = *(undefined4 *)(in_ECX + 0x2c);
  iVar2 = FUN_007f13a4(uVar3);
  if (iVar2 == 0) {
    iVar2 = FUN_007fec36(0x3c);
    if (iVar2 != 0) {
      iVar2 = *(int *)(in_ECX + 0x30);
      FUN_008b08eb(in_ECX,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x14),
                   (float)(double)CONCAT44(param_2,param_1),*(undefined4 *)(iVar2 + 0x10));
    }
    local_c = FUN_00848574();
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x54))(param_3);
    iVar2 = FUN_007f13a4(uVar3);
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"primaryInfo != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"AIKnowledge\\AIObjectSecondaryShared.cpp");
      iVar2 = FUN_006018db(3,local_28,0x5b,local_44);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Primary object did not have information.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    uVar3 = FUN_00848701(local_c);
    *(undefined4 *)(in_ECX + 0x2c) = uVar3;
    local_8 = (int *)(in_ECX + 0x14);
    if (local_8 != (int *)0x0) {
      param_2 = 0;
      do {
        cVar1 = FUN_008affbe();
        if (cVar1 == '\0') {
          if ((int *)*local_8 == (int *)0x0) goto LAB_00848c66;
          iVar2 = (**(code **)(*(int *)*local_8 + 8))(*(undefined4 *)(in_ECX + 0x2c),1);
        }
        else {
          piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x94))(param_2);
          if (piVar4 == (int *)0x0) {
LAB_00848c66:
            iVar2 = 0;
          }
          else {
            iVar2 = *piVar4;
            uVar3 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x54))(param_3,1);
            iVar2 = (**(code **)(iVar2 + 8))(uVar3);
          }
        }
        if (iVar2 != 0) {
          FUN_008b1086(iVar2);
        }
        param_2 = param_2 + 1;
        local_8 = local_8 + 1;
      } while (param_2 < 6);
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x2c);
  }
  return uVar3;
}


