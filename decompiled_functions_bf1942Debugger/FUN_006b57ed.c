/*
 * Program: BF1942_r.exe
 * Function: FUN_006b57ed
 * Entry: 006b57ed
 * Naming: address-based
 */


void FUN_006b57ed(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_80 [16];
  undefined4 local_40 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  piVar3 = (int *)(&DAT_00c74788 + param_3 * 4);
  piVar1 = (int *)*piVar3;
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"MarkBox")
    ;
    piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      *piVar3 = iVar2;
    }
    (**(code **)(*(int *)*piVar3 + 0x10))();
    piVar1 = (int *)*piVar3;
    uVar6 = 0x40;
  }
  else {
    uVar6 = 2;
  }
  (**(code **)(*piVar1 + 0x28))(uVar6,0);
  iVar2 = *piVar3;
  *param_2 = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0057b8a4();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0057b8a4();
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))();
      puVar5 = local_40;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
      puVar5 = local_80;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_00634cdf(local_10);
      uVar6 = FUN_00576dd8(local_10);
      thunk_FUN_0046e299(uVar6);
      FUN_005e67b4();
      (**(code **)(*(int *)*param_2 + 0x40))(local_80);
      FUN_0068d5e6(local_1c);
      FUN_006b4546();
    }
  }
  return;
}


