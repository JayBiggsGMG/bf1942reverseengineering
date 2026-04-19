// Function: FUN_00722860
// Address: 00722860


void __thiscall FUN_00722860(int *param_1,int *param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  
  bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(param_1 + 7),"LcvpAI");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 7));
  }
  if (*param_1 == 0) {
    FUN_0045baf0(0x18);
    puVar3 = (undefined4 *)FUN_00727470();
    *param_1 = (int)puVar3;
    *puVar3 = 0;
    *(undefined4 *)(*param_1 + 4) = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    *(undefined4 *)(*param_1 + 0xc) = 0;
    *(undefined4 *)(*param_1 + 0x10) = 0;
    *(undefined4 *)(*param_1 + 0x14) = 0;
  }
  iVar4 = (**(code **)(*param_2 + 8))();
  if (*(int *)(*param_1 + iVar4 * 4) != 0) {
    iVar4 = (**(code **)(*param_2 + 8))();
    puVar3 = *(undefined4 **)(*param_1 + iVar4 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = (**(code **)(*param_2 + 8))();
  *(int **)(*param_1 + iVar4 * 4) = param_2;
  bVar2 = (**(code **)(*param_2 + 8))();
  param_1[1] = param_1[1] | 1 << (bVar2 & 0x1f);
  return;
}


