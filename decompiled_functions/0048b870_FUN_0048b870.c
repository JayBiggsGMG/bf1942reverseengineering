// Function: FUN_0048b870
// Address: 0048b870


void __thiscall FUN_0048b870(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_21;
  undefined1 local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  uVar5 = param_3;
  local_21 = (undefined1)param_3;
  piVar3 = (int *)FUN_00488cb0(local_20,&local_21);
  if ((*piVar3 != param_1[0x54]) && (iVar1 = *(int *)(*piVar3 + 0x10), iVar1 != 0)) {
    iVar4 = FUN_008373b0();
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xa9) != '\0') {
        FUN_004ae4a0(iVar4,0);
      }
      (**(code **)(*param_1 + 0x70))(iVar4,0);
      iVar2 = *param_1;
      uVar5 = (**(code **)(*DAT_009a9390 + 0x24))
                        (*(undefined2 *)(*(int *)(*(int *)(iVar4 + 0xa4) + 0x68) + 4));
      (**(code **)(iVar2 + 0x54))(uVar5);
      (**(code **)(param_1[0x51] + 0x18c))(iVar4);
      uVar5 = param_3;
    }
    param_3 = CONCAT31(param_3._1_3_,(char)uVar5);
    FUN_0048a7e0(&param_3);
    FUN_0049a4f0();
    FUN_0045bb60(iVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,"");
    (**(code **)(*(int *)param_1[0x76] + 0x68))(uVar5,param_4,abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffd8);
    FUN_0046f7c0(uVar5);
  }
  return;
}


