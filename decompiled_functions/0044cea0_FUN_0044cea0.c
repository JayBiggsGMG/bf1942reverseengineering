// Function: FUN_0044cea0
// Address: 0044cea0


void __thiscall FUN_0044cea0(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_40 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [20];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_0040ab90(*(undefined4 *)(*(int *)(param_1 + 0x71c) + 4));
  *(int *)(*(int *)(param_1 + 0x71c) + 4) = *(int *)(param_1 + 0x71c);
  *(undefined4 *)(param_1 + 0x720) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x71c) = *(undefined4 *)(param_1 + 0x71c);
  *(int *)(*(int *)(param_1 + 0x71c) + 8) = *(int *)(param_1 + 0x71c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (*(int *)(param_2 + 0x14) != 0) {
    uVar5 = 0;
    do {
      puVar2 = (undefined4 *)(param_2 + 4);
      if (0xf < *(uint *)(param_2 + 0x18)) {
        puVar2 = *(undefined4 **)(param_2 + 4);
      }
      cVar1 = *(char *)((int)puVar2 + uVar5);
      if ((cVar1 == ' ') || (cVar1 == ',')) {
        if (local_24 != 0) {
          uVar4 = FUN_005810a0();
          FUN_0044b6f0(local_40,uVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::clear
                    (local_38);
        }
      }
      else {
        iVar3 = isalnum((int)cVar1);
        if (iVar3 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator+=(local_38,cVar1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_2 + 0x14));
  }
  if (local_24 != 0) {
    uVar4 = FUN_005810a0();
    FUN_0044b6f0(local_40,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return;
}


