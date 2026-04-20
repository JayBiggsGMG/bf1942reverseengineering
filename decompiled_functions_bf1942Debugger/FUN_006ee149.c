/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee149
 * Entry: 006ee149
 * Naming: address-based
 */


bool FUN_006ee149(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006e9688(local_20,param_1);
  iVar1 = FUN_006ebabb(local_20);
  if (iVar1 == 0) {
    bVar4 = false;
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,*(undefined4 *)(iVar1 + 8));
    if (*(int *)(in_ECX + 0x70) == 0) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_2,param_3);
      *param_4 = iVar1;
    }
    else if (*(int *)(in_ECX + 0x70) == 1) {
      *param_4 = 0;
      iVar2 = thunk_FUN_00494e6c(0x74);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006ed4ea(in_ECX,iVar1,local_20);
      }
      if (piVar3 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar3 + 0xc))(param_2,param_3);
        *param_4 = iVar1;
        (**(code **)(*piVar3 + 0x34))(1);
      }
    }
    bVar4 = *param_4 != 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return bVar4;
}


