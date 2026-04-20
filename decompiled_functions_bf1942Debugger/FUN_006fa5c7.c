/*
 * Program: BF1942_r.exe
 * Function: FUN_006fa5c7
 * Entry: 006fa5c7
 * Naming: address-based
 */


void FUN_006fa5c7(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  if (*(char *)(in_ECX + 0x3a) == '\0') {
    iVar1 = *DAT_00c4d2a0;
    uVar6 = 0;
    uVar5 = 2;
    uVar4 = 0;
    uVar2 = std::operator+(local_30,(char *)(in_ECX + 0x58));
    piVar3 = (int *)(**(code **)(iVar1 + 0xc))(uVar2,uVar4,uVar5,uVar6);
    local_8 = piVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    FUN_006ba57b();
    FUN_006ba7a0();
    local_c = **(int **)(in_ECX + 0x1c);
    if ((int *)local_c != *(int **)(in_ECX + 0x1c)) {
      do {
        local_10 = *(undefined4 *)(local_c + 0x28);
        FUN_006f9d11(&local_14,&local_10);
        if (local_14 != *(int *)(in_ECX + 0x84)) {
          FUN_006bad60();
          FUN_006bb0eb(4);
        }
        FUN_006f837a();
        piVar3 = local_8;
      } while (local_c != *(int *)(in_ECX + 0x1c));
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}


