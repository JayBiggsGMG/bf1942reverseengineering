/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ac99
 * Entry: 0074ac99
 * Naming: address-based
 */


undefined4 FUN_0074ac99(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(param_1 * 0x28 + *(int *)(in_ECX + 0xac)) = 0;
  *(undefined4 *)(param_1 * 0x28 + 4 + *(int *)(in_ECX + 0xac)) = 0;
  piVar1 = *(int **)(in_ECX + 0x30);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(in_ECX + 0x24);
    if (piVar1 == (int *)0x0) {
      piVar1 = *(int **)(in_ECX + 0x2c);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1);
        if (iVar2 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
          iVar2 = FUN_006018db(0,local_20,0x226,local_3c);
          uVar3 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x44))(*(int **)(in_ECX + 0x2c),param_1);
          goto LAB_0074ae79;
        }
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(in_ECX + 0x28),param_1);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
        iVar2 = FUN_006018db(0,local_20,0x224,local_3c);
        uVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x44))
                          (*(int **)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1);
LAB_0074ae79:
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,uVar3);
        goto LAB_0074ae8e;
      }
    }
LAB_0074adc2:
    uVar3 = 1;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
      iVar2 = FUN_006018db(0,local_3c,0x216,local_20);
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x30) + 0x44))(*(int **)(in_ECX + 0x30),param_1);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      pbVar4 = local_20;
    }
    else {
      if (*(int *)(in_ECX + 0x2c) != 0) {
        FUN_0073aaa1(*(undefined4 *)(in_ECX + 0x30),*(int *)(in_ECX + 0x2c));
        goto LAB_0074adc2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
      iVar2 = FUN_006018db(0,local_20,0x21a,local_3c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_58,"No destination texture exists for dynamic texture update().");
LAB_0074ae8e:
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      pbVar4 = local_3c;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    uVar3 = 0;
  }
  return uVar3;
}


