/*
 * Program: BF1942_r.exe
 * Function: FUN_0050ffc6
 * Entry: 0050ffc6
 * Naming: address-based
 */


void FUN_0050ffc6(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [12];
  undefined **local_14 [2];
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if (iVar2 == 0x949a) {
    local_7 = (**(code **)(*param_2 + 0x44))();
    local_c = 0;
    local_8 = 0;
    piVar4 = *(int **)(in_ECX + 0x150);
    local_14[0] = &PTR_LAB_00b393a0;
    piVar1 = (int *)*piVar4;
    while (piVar1 != piVar4) {
      if (*(char *)(piVar1[4] + 8) != '\0') {
        FUN_0051ac35(local_14);
      }
      FUN_004daf0a();
      piVar4 = *(int **)(in_ECX + 0x150);
    }
    if (DAT_00c1de90 != 0) {
      if (param_2[0x2b] == 1) {
        uVar5 = 7;
      }
      else {
        uVar5 = 6;
      }
      FUN_007b89ec(uVar5,param_2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMultiPlayer\\ServerGameLogic.cpp");
  iVar2 = FUN_006018db(0,local_20,0xfd,local_3c);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"Flag is dropped");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  piVar4 = (int *)thunk_FUN_004274c6();
  (**(code **)(*piVar4 + 0x10))(param_2,param_3);
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x68) + 0x18), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
  }
  return;
}


