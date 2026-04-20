/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1b9b
 * Entry: 006f1b9b
 * Naming: address-based
 */


undefined4 FUN_006f1b9b(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(in_ECX + 8);
  if (*piVar1 == 0) {
    FUN_006cdaca(DAT_00c4d2a0);
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)();
    }
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = *(int *)*piVar1;
    uVar6 = 0;
    uVar5 = 2;
    uVar4 = 0;
    uVar3 = FUN_006f1b3a(local_20,param_1);
    uVar3 = (**(code **)(iVar2 + 0xc))(uVar3,uVar4,uVar5,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return uVar3;
}


