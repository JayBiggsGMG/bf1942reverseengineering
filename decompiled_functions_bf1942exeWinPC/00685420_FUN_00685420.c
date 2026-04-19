// Function: FUN_00685420
// Address: 00685420


/* WARNING: Removing unreachable block (ram,0x0068545d) */

void __thiscall FUN_00685420(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_108;
  undefined4 uStack_104;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [236];
  
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x24) = param_2 * 0x2c + *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    uStack_104 = 0;
    uStack_108 = DAT_00903ab0;
    uVar2 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b3c);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  uStack_108 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28);
  uStack_104 = 1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x3c))
                    (*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24));
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_108,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,"");
    iVar3 = FUN_005821a0(4,abStack_ec,0,&uStack_108);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Error creating lightmap texture");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_108);
  }
  return;
}


