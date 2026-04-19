// Function: FUN_0040d000
// Address: 0040d000


byte __fastcall
FUN_0040d000(byte param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = (uint)param_1;
  puVar1 = (undefined4 *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin
                     (param_2);
  pcVar5 = (char *)*puVar1;
  piVar2 = (int *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::end(param_2);
  if (pcVar5 != (char *)*piVar2) {
    do {
      uVar3 = (int)((int)*pcVar5 + uVar4) % 0xff;
      pcVar5 = pcVar5 + 1;
      uVar4 = uVar3 & 0xff;
      param_1 = (byte)uVar3;
      piVar2 = (int *)std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      end(param_2);
    } while (pcVar5 != (char *)*piVar2);
  }
  return param_1;
}


