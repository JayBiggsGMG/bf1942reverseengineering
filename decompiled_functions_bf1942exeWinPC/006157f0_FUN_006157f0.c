// Function: FUN_006157f0
// Address: 006157f0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_006157f0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 == 0)) {
    FUN_00614e00();
  }
  pbVar1 = param_2;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (puVar4 != *(undefined4 **)(param_1 + 8)) {
    do {
      bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)*puVar4,pbVar1);
      if (bVar2) {
        return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               *puVar4;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(param_1 + 8));
  }
  if (DAT_009c9668 == '\0') {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0045baf0(0x20);
    if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
    param_2 = this;
    iVar3 = FUN_0045baf0(0x4c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0066bbd0(pbVar1,(int)&uStack_4 + 3,0);
    }
    *(int *)(this + 0x1c) = iVar3;
    if (uStack_4._3_1_ != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar1);
      iVar3 = *(int *)(param_1 + 4);
      if ((iVar3 != 0) &&
         ((uint)(*(int *)(param_1 + 8) - iVar3 >> 2) < (uint)(*(int *)(param_1 + 0xc) - iVar3 >> 2))
         ) {
        puVar4 = *(undefined4 **)(param_1 + 8);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = this;
        }
        *(undefined4 **)(param_1 + 8) = puVar4 + 1;
        return this;
      }
      FUN_0056dcd0(*(undefined4 *)(param_1 + 8),1,&param_2);
      return this;
    }
    if (iVar3 != 0) {
      FUN_0066b6c0();
      FUN_0045bb60(iVar3);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    FUN_0045bb60(this);
  }
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
}


