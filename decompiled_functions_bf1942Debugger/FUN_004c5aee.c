/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5aee
 * Entry: 004c5aee
 * Naming: address-based
 */


void FUN_004c5aee(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x1c) != 2) || (*(int *)(in_ECX + 0x34) == 0)) {
    *(undefined1 *)(in_ECX + 0x10) = 1;
    iVar1 = FUN_004be68b(param_1,param_2);
    if (iVar1 != 0) {
      FUN_004bf3dc(1,&DAT_00af42e4,&DAT_00b33090);
    }
    uVar2 = FUN_004c569d(param_3);
    iVar1 = FUN_004cece8(param_2,1,uVar2);
    if (iVar1 == 4) {
      *(undefined4 *)(in_ECX + 0x1c) = 3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x3c),param_1);
      *(undefined4 *)(in_ECX + 0x58) = param_2;
      *(undefined4 *)(in_ECX + 0x5c) = param_3;
      FUN_004ce67f();
    }
    else if (*(int *)(in_ECX + 0x1c) == 3) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
  }
  return;
}


