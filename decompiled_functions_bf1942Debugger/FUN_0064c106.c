/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c106
 * Entry: 0064c106
 * Naming: address-based
 */


void FUN_0064c106(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0xc4) = 0xffffffff;
  FUN_00695cfb();
  *(char *)(in_ECX + 100) = param_2;
  if (param_2 == '\0') {
    piVar1 = (int *)FUN_00695cf5();
    (**(code **)(*piVar1 + 0x110))(piVar1,0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x60))();
    puVar5 = (undefined4 *)(in_ECX + 0x68);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(undefined4 *)(in_ECX + 0x9c) = 0;
    *(undefined4 *)(in_ECX + 0xa0) = 0;
    FUN_006335d2();
    thunk_FUN_004a30fb(0x43340000);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"envmap");
    iVar4 = *DAT_00c549cc;
    uVar3 = (**(code **)(iVar4 + 0x2c))(local_20);
    uVar3 = (**(code **)(iVar4 + 0x38))(uVar3);
    *(undefined4 *)(in_ECX + 0x18) = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049eed2(2,0);
    thunk_FUN_0049daf4();
    thunk_FUN_0049d853();
    FUN_0063e7ca();
    FUN_0063ee56();
  }
  FUN_0069e766();
  return;
}


