/*
 * Program: BF1942_r.exe
 * Function: FUN_007701c9
 * Entry: 007701c9
 * Naming: address-based
 */


void FUN_007701c9(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  in_ECX[3] = param_1;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 6;
  if (param_2 != 0) {
    iVar4 = param_3 * 4;
    param_1 = param_2;
    do {
      iVar2 = 0;
      iVar1 = thunk_FUN_00494e6c(0x14);
      if (iVar1 != 0) {
        iVar2 = FUN_007700c8(in_ECX,*(undefined4 *)(&DAT_00b8a874 + iVar4),
                             *(undefined4 *)(&DAT_00b8a884 + iVar4),0,0,param_3);
      }
      iVar1 = thunk_FUN_00494e6c(0x3c);
      if (iVar1 != 0) {
        FUN_0076ff6f(in_ECX,in_ECX[2],0,0);
      }
      if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0xc))
                  (&param_2,0,*(int *)(&DAT_00b8a874 + iVar4) * 0x1c);
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x10))(1);
      }
      if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x10) + 0xc))
                  (local_8,0,*(undefined4 *)(&DAT_00b8a884 + iVar4));
        (**(code **)(**(int **)(iVar2 + 0x10) + 0x10))();
      }
      iVar1 = *(int *)(&DAT_00b8a874 + iVar4);
      iVar2 = *(int *)(&DAT_00b8a884 + iVar4);
      FUN_00601cbf(local_40,"Vertices: %i  Indices: %i",iVar1,iVar2);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar3);
      FUN_006c7650(local_24,(iVar1 * 0xe + iVar2) * 2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


