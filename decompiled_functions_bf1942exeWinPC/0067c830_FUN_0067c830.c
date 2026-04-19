// Function: FUN_0067c830
// Address: 0067c830


int * __thiscall FUN_0067c830(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_retaddr;
  int iStack_4;
  
  if ((param_3 == (int *)0x0) || (iVar1 = (**(code **)(*param_3 + 0xc))(), iVar1 != DAT_00903504)) {
    iVar1 = *(int *)(param_1 + 0x18);
    param_2 = param_2 * 0x10;
    piVar5 = *(int **)(iVar1 + 0x24 + param_2);
    piVar3 = (int *)(iVar1 + param_2);
    if (piVar5 != *(int **)(iVar1 + 0x28 + param_2)) {
      do {
        FUN_00604670();
        (**(code **)(*DAT_009a99d4 + 0x88))(4,piVar5[1] * param_4 * 3 + *piVar5,piVar5[1]);
        piVar3 = *(int **)(*(int *)(param_1 + 0x18) + 0x28 + param_2);
        piVar5 = piVar5 + 10;
      } while (piVar5 != piVar3);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_3 + 8))(DAT_00903504);
    iVar1 = *(int *)(param_1 + 0x18);
    iVar6 = unaff_retaddr * 0x10;
    piVar5 = *(int **)(iVar1 + 0x24 + iVar6);
    piVar3 = (int *)(iVar1 + iVar6);
    if (piVar5 != *(int **)(iVar1 + 0x28 + iVar6)) {
      do {
        FUN_00604670();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffe0,"");
        piVar3 = (int *)(**(code **)(*piVar2 + 0x10))(param_1,&stack0xffffffe0,0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffd4);
        if (piVar3 == (int *)0x0) {
          (**(code **)(*DAT_009a99d4 + 0x88))(4,piVar5[1] * iStack_4 * 3 + *piVar5,piVar5[1]);
        }
        else {
          uVar7 = 0;
          iVar1 = (**(code **)(*piVar3 + 0xc))();
          if (iVar1 != 0) {
            do {
              (**(code **)(*piVar3 + 0x10))(uVar7);
              (**(code **)(*DAT_009a99d4 + 0x88))(4,piVar5[1] * (int)piVar2 * 3 + *piVar5,piVar5[1])
              ;
              (**(code **)(*piVar3 + 0x14))(uVar7);
              uVar7 = uVar7 + 1;
              uVar4 = (**(code **)(*piVar3 + 0xc))();
            } while (uVar7 < uVar4);
          }
        }
        piVar3 = *(int **)(*(int *)(param_1 + 0x18) + 0x28 + iVar6);
        piVar5 = piVar5 + 10;
      } while (piVar5 != piVar3);
      return piVar3;
    }
  }
  return piVar3;
}


