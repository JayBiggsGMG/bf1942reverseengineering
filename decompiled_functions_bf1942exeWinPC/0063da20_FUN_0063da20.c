// Function: FUN_0063da20
// Address: 0063da20


/* WARNING: Removing unreachable block (ram,0x0063da3b) */

undefined1 __thiscall FUN_0063da20(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 local_1c [28];
  
  puVar2 = DAT_009a2380;
  if ((*(int *)(param_1 + 8) == 0) &&
     (bVar5 = DAT_009a2380 != (undefined4 *)0x0, *(undefined4 **)(param_1 + 8) = DAT_009a2380, bVar5
     )) {
    (**(code **)*puVar2)();
  }
  iVar1 = **(int **)(param_1 + 8);
  uVar4 = FUN_0063d890(local_1c,param_2);
  uVar3 = (**(code **)(iVar1 + 0x10))(uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
  return uVar3;
}


