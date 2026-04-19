// Function: FUN_006250b0
// Address: 006250b0


void __thiscall
FUN_006250b0(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *_Str2;
  char *_Str1;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  this = param_3;
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar6 = true;
  cVar1 = *(char *)((int)puVar4 + 0x45);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(puVar4 + 3));
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (this);
    iVar3 = _stricmp(_Str1,_Str2);
    bVar6 = iVar3 < 0;
    if (bVar6) {
      puVar5 = (undefined4 *)*puVar4;
    }
    else {
      puVar5 = (undefined4 *)puVar4[2];
    }
    puVar2 = puVar4;
    puVar4 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x45);
  }
  puVar4 = (undefined4 *)FUN_00624980(&param_3,bVar6,puVar2,this);
  *param_2 = *puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


