/*
 * Program: BF1942_r.exe
 * Function: FUN_0077bf71
 * Entry: 0077bf71
 * Naming: address-based
 */


void FUN_0077bf71(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_58,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00d07898 + 0x10) + 0x38));
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_58);
  if (bVar1) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007899df(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_3c,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_3c,local_58);
  }
  iVar3 = *(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (iVar3 == 0) {
    pcVar4 = "11kHz";
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        pcVar4 = "44kHz";
        goto LAB_0077c013;
      }
      iVar3 = 1;
    }
    pcVar4 = "22kHz";
  }
LAB_0077c013:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pcVar4);
  FUN_00789e9d(iVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_74,(char *)&PTR_LAB_00b8b998);
  FUN_0090dd4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"Language");
  FUN_0090dd4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  if (*(undefined4 **)(in_ECX + 0x6ec) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6ec))(1);
  }
  iVar3 = FUN_005fccda();
  *(int *)(in_ECX + 0x6ec) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"Menu/MenuSound.ssc");
    (**(code **)(**(int **)(in_ECX + 0x6ec) + 8))(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    (**(code **)(**(int **)(in_ECX + 0x6ec) + 0x24))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x6f0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6f0))(1);
  }
  iVar3 = FUN_005fccda();
  *(int *)(in_ECX + 0x6f0) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"Menu/MenuRadioSound.ssc");
    (**(code **)(**(int **)(in_ECX + 0x6f0) + 8))(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    (**(code **)(**(int **)(in_ECX + 0x6f0) + 0x24))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x6f4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6f4))(1);
  }
  iVar3 = FUN_005fccda();
  *(int *)(in_ECX + 0x6f4) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"bf1942/Game/GamePlay.ssc");
    (**(code **)(**(int **)(in_ECX + 0x6f4) + 8))(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    (**(code **)(**(int **)(in_ECX + 0x6f4) + 0x24))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x6f8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6f8))(1);
  }
  iVar3 = FUN_005fccda();
  *(int *)(in_ECX + 0x6f8) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"bf1942/Game/CTF.ssc");
    (**(code **)(**(int **)(in_ECX + 0x6f8) + 8))(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    (**(code **)(**(int **)(in_ECX + 0x6f8) + 0x24))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x6fc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6fc))(1);
  }
  iVar3 = FUN_005fccda();
  *(int *)(in_ECX + 0x6fc) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"bf1942/Game/Heartbeats.ssc");
    (**(code **)(**(int **)(in_ECX + 0x6fc) + 8))(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    (**(code **)(**(int **)(in_ECX + 0x6fc) + 0x24))(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


