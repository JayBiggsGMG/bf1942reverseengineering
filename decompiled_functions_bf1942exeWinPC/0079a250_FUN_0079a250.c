// Function: FUN_0079a250
// Address: 0079a250


void __thiscall
FUN_0079a250(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 4) != '\0') {
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_34 = *param_2;
    local_30 = param_2[1];
    local_2c = param_2[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_28,param_3);
    local_c = param_4;
    local_8 = param_5;
    fVar4 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    fStack_4 = (float)fVar4;
    iVar1 = *(int *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    iVar3 = FUN_0045baf0(0x3c);
    if (iVar3 != 0) {
      FUN_00799c00(iVar1,uVar2,&local_34);
    }
    FUN_00799ef0(1);
    *(int *)(iVar1 + 4) = iVar3;
    **(int **)(iVar3 + 4) = iVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


