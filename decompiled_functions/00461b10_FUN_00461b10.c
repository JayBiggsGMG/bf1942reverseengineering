// Function: FUN_00461b10
// Address: 00461b10


void __thiscall FUN_00461b10(int param_1,char param_2)

{
  undefined4 *puVar1;
  char cVar2;
  float10 fVar3;
  undefined4 local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (param_2 == '\0') {
    if (*(char *)(param_1 + 0xd0) != '\0') {
      FUN_00609240();
      *(undefined1 *)(param_1 + 0xd0) = 0;
      std::operator+(local_1c,(char *)(DAT_00971eac + 0x23c));
      cVar2 = (**(code **)(*DAT_009a2380 + 0x10))(local_1c);
      if (cVar2 == '\0') {
        FUN_00583840();
        cVar2 = FUN_00583a20(&local_20,0,2,0);
        if (cVar2 != '\0') {
          FUN_005838a0(&stack0xffffffdc,4);
          FUN_00583870();
        }
        FUN_00583850();
      }
      FUN_00443ff0(1);
      FUN_00609160();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_20);
    }
  }
  else if (*(char *)(param_1 + 0xd0) == '\0') {
    *(undefined1 *)(param_1 + 0xd0) = 1;
    std::operator+(local_1c,(char *)(DAT_00971eac + 0x23c));
    FUN_00583840();
    cVar2 = FUN_00583a20(local_1c,2,0,0);
    if (cVar2 == '\0') {
      DAT_009c9508[10] = 0;
    }
    else {
      FUN_00583890(&local_20,4);
      DAT_009c9508[10] = local_20;
      FUN_00583870();
    }
    fVar3 = (float10)FUN_00581960();
    puVar1 = DAT_009c9508;
    DAT_009c9508[8] = (float)fVar3;
    puVar1[9] = 0;
    *DAT_009c9508 = &LAB_004617f0;
    FUN_00443ff0(0);
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return;
  }
  return;
}


