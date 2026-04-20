/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1c06
 * Entry: 006f1c06
 * Naming: address-based
 */


int FUN_006f1c06(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = (int *)(in_ECX + 8);
  if (*piVar2 == 0) {
    FUN_006cdaca(DAT_00c4d2a0);
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)();
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar3 = *(int *)*piVar2;
    uVar6 = 1;
    uVar5 = 0;
    uVar4 = 2;
    uVar1 = FUN_006f1b3a(local_20,param_1);
    piVar2 = (int *)(**(code **)(iVar3 + 0xc))(uVar1,uVar4,uVar5,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))(0xb4fa63fc);
      if (iVar3 != 0) {
        return iVar3;
      }
      (**(code **)(*piVar2 + 4))();
    }
  }
  return 0;
}


