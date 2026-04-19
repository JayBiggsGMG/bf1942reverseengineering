// Function: FUN_006751b0
// Address: 006751b0


undefined4 __thiscall FUN_006751b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 uVar6;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_005812f0(0x2f);
  FUN_00574290(&param_2,local_38);
  iVar2 = param_2;
  if (param_2 != *(int *)(param_1 + 0x18)) {
    (**(code **)**(undefined4 **)(param_2 + 0x28))();
    uVar3 = *(undefined4 *)(iVar2 + 0x28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return uVar3;
  }
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  cVar1 = FUN_00674c80(local_38,&local_4c,&local_48);
  if (cVar1 == '\0') {
    if (local_44[0] != 0) {
      FUN_0045bb60(local_44[0]);
    }
    local_44[0] = 0;
    local_44[1] = 0;
    local_44[2] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 0;
  }
  iVar2 = FUN_0045baf0(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00697240(param_1,local_4c,&local_48);
  }
  puVar4 = (undefined4 *)FUN_00642890(local_38);
  uVar6 = 0;
  *puVar4 = uVar3;
  iVar2 = *DAT_009a2384;
  uVar5 = std::operator+(local_1c,local_38);
  (**(code **)(iVar2 + 0xc))(param_1,uVar5,uVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  if (unaff_EBX != 0) {
    FUN_0045bb60(unaff_EBX);
  }
  local_4c = 0;
  local_48 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_44);
  return uVar3;
}


