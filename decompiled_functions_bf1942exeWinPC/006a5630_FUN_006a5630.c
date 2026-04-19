// Function: FUN_006a5630
// Address: 006a5630


void __fastcall FUN_006a5630(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(*(int *)(DAT_00a5c630 + 0x10) + 0x38));
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_38);
  if (bVar1) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_006b2f00(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,local_38);
  }
  iVar3 = *(int *)(*(int *)(DAT_00a5c630 + 0x10) + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  if (iVar3 == 0) {
    pcVar4 = "11kHz";
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        pcVar4 = "44kHz";
        goto LAB_006a56da;
      }
      iVar3 = 1;
    }
    pcVar4 = "22kHz";
  }
LAB_006a56da:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_70,pcVar4);
  FUN_006b3060(iVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(char *)&PTR_LAB_00445451_1_0091d614);
  FUN_007fa1a0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"Language");
  FUN_007fa1a0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (*(undefined4 **)(param_1 + 0x6ec) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6ec))(1);
  }
  iVar3 = FUN_0057b940();
  *(int *)(param_1 + 0x6ec) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"Menu/MenuSound.ssc");
    (**(code **)(**(int **)(param_1 + 0x6ec) + 8))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    (**(code **)(**(int **)(param_1 + 0x6ec) + 0x24))(1);
  }
  if (*(undefined4 **)(param_1 + 0x6f0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6f0))(1);
  }
  iVar3 = FUN_0057b940();
  *(int *)(param_1 + 0x6f0) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"Menu/MenuRadioSound.ssc");
    (**(code **)(**(int **)(param_1 + 0x6f0) + 8))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    (**(code **)(**(int **)(param_1 + 0x6f0) + 0x24))(1);
  }
  if (*(undefined4 **)(param_1 + 0x6f4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6f4))(1);
  }
  iVar3 = FUN_0057b940();
  *(int *)(param_1 + 0x6f4) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"bf1942/Game/GamePlay.ssc");
    (**(code **)(**(int **)(param_1 + 0x6f4) + 8))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    (**(code **)(**(int **)(param_1 + 0x6f4) + 0x24))(1);
  }
  if (*(undefined4 **)(param_1 + 0x6f8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6f8))(1);
  }
  iVar3 = FUN_0057b940();
  *(int *)(param_1 + 0x6f8) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"bf1942/Game/CTF.ssc");
    (**(code **)(**(int **)(param_1 + 0x6f8) + 8))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    (**(code **)(**(int **)(param_1 + 0x6f8) + 0x24))(1);
  }
  if (*(undefined4 **)(param_1 + 0x6fc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6fc))(1);
  }
  iVar3 = FUN_0057b940();
  *(int *)(param_1 + 0x6fc) = iVar3;
  if (iVar3 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,"bf1942/Game/Heartbeats.ssc");
    (**(code **)(**(int **)(param_1 + 0x6fc) + 8))(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    (**(code **)(**(int **)(param_1 + 0x6fc) + 0x24))(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return;
}


