// Function: FUN_00699320
// Address: 00699320


int * __thiscall FUN_00699320(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  param_1[3] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 6;
  for (iVar5 = param_3; iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar2 = FUN_0045baf0(0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00699240(param_1,*(undefined4 *)(&DAT_0091c6f8 + param_4 * 4),
                           *(undefined4 *)(&DAT_0091c708 + param_4 * 4),0,0,param_4);
    }
    puVar3 = (undefined4 *)FUN_0045baf0(0x3c);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = param_1[2];
      *puVar3 = param_1;
      puVar3[5] = iVar1;
      iVar1 = *param_1;
      puVar3[1] = iVar1;
      if (iVar1 == 0) {
        param_1[1] = (int)puVar3;
      }
      else {
        *(undefined4 **)(iVar1 + 8) = puVar3;
      }
      puVar3[2] = 0;
      *param_1 = (int)puVar3;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
    }
    if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0xc) + 0xc))
                (&param_2,0,*(int *)(&DAT_0091c6f8 + param_4 * 4) * 0x1c);
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x10))(1);
    }
    if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x10) + 0xc))
                (&param_3,0,*(undefined4 *)(&DAT_0091c708 + param_4 * 4));
      (**(code **)(**(int **)(iVar2 + 0x10) + 0x10))();
    }
    iVar2 = *(int *)(&DAT_0091c6f8 + param_4 * 4);
    iVar1 = *(int *)(&DAT_0091c708 + param_4 * 4);
    FUN_00580eb0(abStack_1c,"Vertices: %i  Indices: %i",iVar2,iVar1);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,pcVar4);
    FUN_00622710(abStack_38,(iVar2 * 0xe + iVar1) * 2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  return param_1;
}


