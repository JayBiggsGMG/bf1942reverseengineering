/*
 * Program: BF1942_r.exe
 * Function: FUN_00629291
 * Entry: 00629291
 * Naming: address-based
 */


void FUN_00629291(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_10 = thunk_FUN_0047b0c1();
  local_c = 0;
  FUN_006290b1(local_14);
  thunk_FUN_004838e0();
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (piVar4 = (int *)*piVar1, piVar4 != piVar1)) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      iVar2 = *local_8;
      uVar10 = 0;
      uVar9 = 0;
      pbVar5 = local_30;
      uVar6 = param_3;
      uVar7 = param_4;
      uVar8 = param_5;
      uVar3 = std::operator+(local_4c,(char *)(piVar4 + 2));
      (**(code **)(iVar2 + 4))(uVar3,pbVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      thunk_FUN_0042fe2d(*(undefined4 *)(param_2 + 4),local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 4));
  }
  return;
}


