/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b722
 * Entry: 0074b722
 * Naming: address-based
 */


void FUN_0074b722(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0x4c) = param_2;
  *(undefined4 *)(in_ECX + 0x50) = param_3;
  *(undefined4 *)(in_ECX + 0x48) = param_4;
  *(undefined4 *)(in_ECX + 0x40) = param_6;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x34) = param_5;
  *(int *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_manager!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    FUN_006018db(3,local_3c,0x65,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar2 = FUN_0073cfe3(param_5);
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  *(undefined1 *)(in_ECX + 0xa8) = 1;
  *(undefined2 *)(in_ECX + 100) = 0;
  *(undefined2 *)(in_ECX + 0x66) = 100;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 4) = 0xffffffff;
  *(undefined1 *)(in_ECX + 8) = 1;
  uVar2 = FUN_006ca241();
  *(undefined4 *)(in_ECX + 0x58) = uVar2;
  FUN_0073ba85(*(undefined4 *)(in_ECX + 0x3c));
  iVar3 = FUN_006ca241();
  *(int *)(in_ECX + 0x54) = iVar3;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  if ((*(int *)(in_ECX + 0x20) == 0) && (uVar4 = 0, *(int *)(in_ECX + 0x48) != 0)) {
    do {
      uVar5 = FUN_0074b61f(uVar4);
      uVar6 = FUN_0074b60c((int)((ulonglong)uVar5 >> 0x20));
      *(int *)(in_ECX + 0x5c) =
           *(int *)(in_ECX + 0x5c) +
           ((uint)((int)uVar5 * (int)uVar6 * *(int *)(in_ECX + 0x58)) >> 3);
      uVar5 = FUN_0074b61f((int)((ulonglong)uVar6 >> 0x20));
      uVar6 = FUN_0074b60c((int)((ulonglong)uVar5 >> 0x20));
      *(int *)(in_ECX + 0x60) =
           *(int *)(in_ECX + 0x60) + ((uint)((int)uVar5 * (int)uVar6 * iVar3) >> 3);
      uVar4 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    } while (uVar4 < *(uint *)(in_ECX + 0x48));
  }
  if ((((*(int *)(in_ECX + 0x84) == 0) || (DAT_00c4d2b0 == 0)) || (DAT_00c4d2b4 == (int *)0x0)) &&
     (*(undefined1 *)(in_ECX + 0xa8) = 0, DAT_00c4d2b4 == (int *)0x0)) {
    return;
  }
  cVar1 = (**(code **)(*DAT_00c4d2b4 + 0x14))(in_ECX + 0x70);
  if (cVar1 != '\0') {
    FUN_0074b26f();
  }
  return;
}


