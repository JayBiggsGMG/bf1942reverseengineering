/*
 * Program: BF1942_r.exe
 * Function: FUN_006cd2e7
 * Entry: 006cd2e7
 * Naming: address-based
 */


void FUN_006cd2e7(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c [2];
  
  local_c[0] = (undefined4 *)thunk_FUN_00494e6c(0xc);
  *local_c[0] = param_2;
  local_c[0][1] = param_3;
  local_c[0][2] = param_1;
  FUN_006cca2b(local_c);
  iVar2 = FUN_006ca5d0();
  local_14 = thunk_FUN_00431bba();
  piVar6 = *(int **)(param_1 + 4);
  local_10 = 0;
  if (piVar6 != *(int **)(param_1 + 8)) {
    param_2 = iVar2 - 1U >> 0x10;
    do {
      piVar1 = (int *)*piVar6;
      piVar1[3] = param_2;
      FUN_006cd270(piVar1);
      uVar3 = (**(code **)(*piVar1 + 0x18))();
      if ((uVar3 & 4) == 0) {
        param_3 = (undefined4 *)thunk_FUN_00494e6c(8);
        if (param_3 == (undefined4 *)0x0) {
          param_3 = (undefined4 *)0x0;
        }
        else {
          *param_3 = &PTR_FUN_00b7d7b8;
          param_3[1] = piVar1;
        }
        thunk_FUN_00431d9c(local_14,&param_3);
      }
      else if ((uVar3 & 1) == 0) {
        pcVar4 = (char *)(**(code **)(*piVar1 + 0x28))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,pcVar4);
        piVar5 = (int *)FUN_006cc739(local_34);
        *piVar5 = (int)piVar1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
      piVar6 = piVar6 + 1;
      param_2 = param_2 + 1;
    } while (piVar6 != *(int **)(param_1 + 8));
  }
  FUN_00630da6(local_18);
  thunk_FUN_00431eb7();
  return;
}


