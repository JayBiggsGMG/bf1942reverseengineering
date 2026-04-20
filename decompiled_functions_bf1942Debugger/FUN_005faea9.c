/*
 * Program: BF1942_r.exe
 * Function: FUN_005faea9
 * Entry: 005faea9
 * Naming: address-based
 */


undefined4 FUN_005faea9(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x40))(param_1,0xc366,param_2);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc366);
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x14))();
    if ((iVar3 != 0) && (cVar1 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x10))(), cVar1 == '\0'))
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldPlayer\\Player.cpp");
      iVar3 = FUN_006018db(0,local_3c,0x3f,local_20);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,"setVehicle mEntryPoint->exit(this) failed");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      pbVar4 = local_20;
      goto LAB_005fb0da;
    }
    if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x30) + 0x98))(5);
      (**(code **)(**(int **)(in_ECX + 0x30) + 0x98))(3);
    }
  }
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0xc))(), cVar1 != '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldPlayer\\Player.cpp");
    iVar3 = FUN_006018db(0,local_20,0x4b,local_3c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"setVehicle enter ok");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    *(int **)(in_ECX + 0x2c) = piVar2;
    uVar5 = FUN_0057bb8e();
    *(undefined4 *)(in_ECX + 0x30) = uVar5;
    uVar5 = FUN_005fae47();
    *(undefined4 *)(in_ECX + 0x34) = uVar5;
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x98))(2);
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x98))(4);
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Engine\\WorldPlayer\\Player.cpp");
  iVar3 = FUN_006018db(0,local_20,0x57,local_3c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"setVehicle enter failed");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbVar4 = local_3c;
LAB_005fb0da:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
  return 0;
}


