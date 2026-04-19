// Function: FUN_0060c930
// Address: 0060c930


uint __thiscall
FUN_0060c930(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  bool bVar5;
  uint in_EAX;
  
  pbVar4 = param_2;
  piVar1 = *(int **)(param_1 + 0x108);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return in_EAX & 0xffffff00;
    }
    bVar5 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(piVar2 + 3),pbVar4);
    if (bVar5) break;
    in_EAX = FUN_0060bc70();
  }
  FUN_00620960(&param_2,piVar2);
  uVar3 = **(undefined4 **)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x11c) = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


