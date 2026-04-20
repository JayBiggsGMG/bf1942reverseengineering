/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9e9d
 * Entry: 004055f1
 * Naming: address-based
 */


void thunk_FUN_004a9e9d(int param_1,undefined4 *param_2,float *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  undefined4 **appuStack_1c [5];
  uint uStack_8;
  
  if ((param_1 != 0) &&
     (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 8))(0xc4c4), piVar1 != (int *)0x0))
  {
    (**(code **)(*piVar1 + 0x90))(abStack_20);
    if (uStack_8 < 0x10) {
      appuStack_1c[0] = appuStack_1c;
    }
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x8c))(appuStack_1c[0]);
    *param_2 = uVar2;
    iVar3 = (**(code **)(*piVar1 + 0x98))();
    *param_3 = (float)iVar3;
    param_2 = (undefined4 *)FUN_00921ea8();
    if ((*(float *)(in_ECX + 0x48) != 1.5) && (*(char *)(in_ECX + 0x40) == '\0')) {
      param_2 = (undefined4 *)FUN_00921ea8();
    }
    *param_3 = (float)(int)param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    return;
  }
  *param_2 = 0;
  return;
}


