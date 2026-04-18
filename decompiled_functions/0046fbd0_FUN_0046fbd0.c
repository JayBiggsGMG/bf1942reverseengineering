// Function: FUN_0046fbd0
// Address: 0046fbd0


uint __thiscall
FUN_0046fbd0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  while( true ) {
    if (puVar4 == puVar1) {
      return (uint)puVar2 & 0xffffff00;
    }
    if ((*(int *)(param_2 + 0x14) == 0) ||
       (puVar2 = (undefined4 *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar4[2] + 4),param_2), puVar2 == (undefined4 *)0x0)) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  uVar3 = (**(code **)(**(int **)(puVar4[2] + 0x24) + 0x1c))();
  return uVar3;
}


