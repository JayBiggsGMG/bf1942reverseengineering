// Function: FUN_00725360
// Address: 00725360


undefined4 __thiscall
FUN_00725360(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x48));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_38,".raw");
  FUN_00583840();
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 2;
  uVar2 = std::operator+(local_1c,param_2);
  cVar1 = FUN_00583a20(uVar2,uVar5,uVar6,uVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 == '\0') {
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar3 != *(undefined4 **)(param_1 + 0x40)) {
    do {
      (**(code **)(**(int **)(param_1 + 100) + 0x18))(*puVar3);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00583920(&iStack_54);
  FUN_00583920(&iStack_50);
  FUN_00583920(&iStack_44);
  FUN_00583920(&iStack_4c);
  FUN_00583920(&iStack_48);
  if ((((iStack_54 == *(int *)(param_1 + 0x18)) && (iStack_50 == *(int *)(param_1 + 0x20))) &&
      (iStack_4c == *(int *)(param_1 + 0x2c))) &&
     ((iStack_48 == *(int *)(param_1 + 0x24) && (iStack_44 == *(int *)(param_1 + 0x10))))) {
    FUN_00583920(&iStack_58);
    iVar4 = 0;
    if (0 < iStack_58) {
      do {
        FUN_00583920(&uStack_40);
        FUN_007252a0(uStack_40);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_58);
    }
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x14) << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) {
      do {
        FUN_00583920(&iStack_3c);
        if (iStack_3c < 0) {
          uVar2 = (**(code **)(**(int **)(param_1 + 100) + 0x10))(*(int *)(param_1 + 4) << 2);
          *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar4 * 4) = uVar2;
          FUN_00583890(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar4 * 4),
                       *(int *)(param_1 + 4) << 2);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar4 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x3c) + iStack_3c * 4);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x14) << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f));
    }
    FUN_00583870();
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 1;
  }
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 0;
}


