/*
 * Program: BF1942_r.exe
 * Function: FUN_0072e779
 * Entry: 0072e779
 * Naming: address-based
 */


undefined4 FUN_0072e779(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int *local_8;
  
  if (param_3 == (int *)0x0) {
    local_8 = *(int **)(in_ECX + 8);
    uVar6 = 8;
    uVar2 = FUN_0073ba85(*(undefined4 *)(in_ECX + 0xc4));
    cVar1 = FUN_0073bc2f(uVar2,uVar6);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar3 = FUN_006018db(2,local_28,0x1cd,local_44);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "format not supported");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
  }
  else {
    piVar4 = (int *)(**(code **)(*param_3 + 8))(0x10c908);
    local_8 = (int *)(**(code **)(*piVar4 + 0x28))(0);
  }
  if (param_4 == (int *)0x0) {
    piVar4 = *(int **)(in_ECX + 8);
  }
  else {
    piVar4 = (int *)(**(code **)(*param_4 + 8))(0x10c908);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x28))(0);
  }
  local_c = piVar4;
  if ((local_8 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x70))
                      (*(int **)(in_ECX + 0x90),local_8,0,0,piVar4,0);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      iVar3 = FUN_006018db(0,local_44,0x1da,local_28);
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x70))
                        (*(int **)(in_ECX + 0x90),local_8,0,0,local_c,0);
      uVar2 = FUN_004b299a(uVar2);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar2);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      piVar4 = local_c;
    }
  }
  if ((param_3 != (int *)0x0) && (local_8 != (int *)0x0)) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if ((param_4 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return 1;
}


