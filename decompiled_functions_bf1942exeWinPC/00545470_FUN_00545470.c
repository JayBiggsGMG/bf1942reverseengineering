// Function: FUN_00545470
// Address: 00545470


void __fastcall FUN_00545470(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc60), piVar2 != (int *)0x0)) {
    iVar1 = param_1[0x60];
    FUN_0040dd80(&iStack_24,&stack0xffffffd8);
    if (iStack_24 != *(int *)(iVar1 + 0x2f0)) {
      (**(code **)(*piVar2 + 0x1c))(iStack_24 + 0x10);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
    (**(code **)(*piVar2 + 0x1c))(abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &iStack_24);
  }
  return;
}


