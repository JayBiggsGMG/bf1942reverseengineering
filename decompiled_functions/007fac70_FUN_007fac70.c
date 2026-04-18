// Function: FUN_007fac70
// Address: 007fac70


void FUN_007fac70(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  cVar1 = *(char *)((int)param_1 + 0x35);
  while (cVar1 == '\0') {
    FUN_007fac70(param_1[2]);
    piVar2 = (int *)*param_1;
    puVar3 = (undefined4 *)FUN_005ad420(local_c);
    puVar4 = (undefined4 *)FUN_005add10(local_8);
    FUN_0044d190(local_4,*puVar4,*puVar3);
    FUN_00487cf0(param_1[0xb],1);
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 3));
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x35);
  }
  return;
}


