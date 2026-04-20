/*
 * Program: BF1942_r.exe
 * Function: FUN_00726ab5
 * Entry: 00726ab5
 * Naming: address-based
 */


void FUN_00726ab5(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  undefined **ppuVar4;
  int in_ECX;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  float local_8;
  
  piVar1 = param_1;
  if (*(char *)(in_ECX + 0x61) == '\0') {
    FUN_0072682b();
    *(undefined1 *)(in_ECX + 0x61) = 1;
  }
  if ((*(char *)(in_ECX + 0x60) != '\0') && (param_2 != 0)) {
    FUN_004d4d0e();
    FUN_004d7f1f();
    FUN_00695cfb();
    thunk_FUN_0049f8bd();
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049dd3a();
    local_10 = (**(code **)(*param_1 + 0x2c))();
    (**(code **)(*param_1 + 0x28))(0xff00ff00);
    FUN_00685dfe();
    piVar2 = (int *)0x0;
    if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
      piVar2 = (int *)**(undefined4 **)(in_ECX + 0x18);
    }
    param_1 = (int *)0x0;
    if (piVar2 != *(int **)(in_ECX + 0x18)) {
      do {
        if ((*(int *)(in_ECX + 0xb8) == 0) ||
           (*(int *)(piVar2[2] + 0x48) != *(int *)(*(int *)(in_ECX + 0xb8) + 0x48))) {
          uVar5 = 0xff00aa00;
        }
        else {
          uVar5 = 0xcc00ff00;
        }
        (**(code **)(*piVar1 + 0x28))(uVar5);
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(piVar2[2] + 0x4c) + 0x14))();
        pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str(this);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,pcVar3);
        local_c = (int)param_1 * 0xc;
        local_8 = (float)(local_c + 0x28);
        (**(code **)(*piVar1 + 0x10))(0x41000000,local_8,local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        FUN_007260c8(piVar2[2],param_2,param_1 == (int *)0x0);
        local_20 = local_8;
        local_c = local_c + 0x32;
        local_14 = piVar2[2];
        local_18 = (float)local_c;
        local_24 = 0x41000000;
        local_1c = 0x42ec0000;
        FUN_007267e0(&local_24);
        piVar2 = (int *)*piVar2;
        param_1 = (int *)((int)param_1 + 1);
      } while (piVar2 != (int *)*(int *)(in_ECX + 0x18));
    }
    FUN_007251b7(piVar1);
    (**(code **)(**(int **)(in_ECX + 0x3c) + 0xc))(in_ECX + 0x14,piVar1,param_2);
    FUN_00725f99(param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Edit mode: ");
    pcVar3 = (char *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_40,pcVar3);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,pcVar3);
    (**(code **)(*piVar1 + 0x10))(0x41000000,0x41c00000,local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_40,"Randomize: ");
    ppuVar4 = (undefined **)&DAT_00af4bfc;
    if (*(char *)(in_ECX + 0x6c) == '\0') {
      ppuVar4 = &PTR_LAB_00af4c00;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_40,(char *)ppuVar4);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,pcVar3);
    (**(code **)(*piVar1 + 0x10))(0x43960000,0x41c00000,local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    (**(code **)(*piVar1 + 0x28))(local_10);
    FUN_00695daa();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


