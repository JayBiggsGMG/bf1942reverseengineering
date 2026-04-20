/*
 * Program: BF1942_r.exe
 * Function: FUN_0062842b
 * Entry: 0062842b
 * Naming: address-based
 */


void FUN_0062842b(char param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *_Source;
  int *in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == '\r') {
    *(undefined1 *)(in_ECX[0x4f] + 0x38 + (int)in_ECX) = 10;
    *(undefined1 *)(in_ECX[0x4f] + 0x39 + (int)in_ECX) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,(char *)(in_ECX + 0xe));
    (**(code **)(*in_ECX + 4))(local_20,local_3c,1,1,1,0,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    in_ECX[0x4f] = 0;
    *(char *)(in_ECX + 0xe) = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  else if (param_1 == '\b') {
    iVar4 = in_ECX[0x4f];
    if (0 < iVar4) {
      in_ECX[0x4f] = iVar4 + -1;
      *(undefined1 *)(iVar4 + 0x37 + (int)in_ECX) = 0;
    }
  }
  else if (param_1 == '\x7f') {
    in_ECX[0x4f] = 0;
    *(undefined1 *)(in_ECX + 0xe) = 0;
  }
  else if (param_1 == '\t') {
    FUN_006275c6();
  }
  else {
    if ((param_1 == '\x10') || (param_1 == '\x0e')) {
      iVar4 = in_ECX[0xc];
      if (iVar4 != 0) {
        piVar1 = in_ECX + 0x59;
        *piVar1 = *piVar1 + (uint)(param_1 != '\x10') * 2 + -1;
        if (*piVar1 < 0) {
          in_ECX[0x59] = iVar4 + -1;
        }
        if (iVar4 <= in_ECX[0x59]) {
          in_ECX[0x59] = 0;
        }
        iVar4 = in_ECX[0x59];
        iVar3 = FUN_006237fc(iVar4);
        iVar3 = *(int *)(iVar3 + 0x14);
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_006237fc(iVar4);
        _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(this);
        strcpy((char *)(in_ECX + 0xe),_Source);
        in_ECX[0x4f] = iVar3;
      }
    }
    else if ((param_1 == '\x02') || (param_1 == '\x06')) {
      uVar2 = (uint)in_ECX[5] / (uint)in_ECX[0x57];
      if (uVar2 != 0) {
        piVar1 = in_ECX + 0x58;
        *piVar1 = *piVar1 + (uint)(param_1 == '\x02') * 2 + -1;
        if (*piVar1 < 0) {
          in_ECX[0x58] = 0;
        }
        if ((int)uVar2 <= in_ECX[0x58]) {
          in_ECX[0x58] = uVar2 - 1;
        }
      }
    }
    else if (param_1 != '\0') {
      piVar1 = in_ECX + 0x4f;
      if (*piVar1 < in_ECX[0x4e]) {
        *(char *)(*piVar1 + 0x38 + (int)in_ECX) = param_1;
        *piVar1 = *piVar1 + 1;
        *(undefined1 *)(*piVar1 + 0x38 + (int)in_ECX) = 0;
      }
    }
    if ((param_1 == '\x10') || (param_1 == '\x0e')) {
      iVar4 = 1;
      goto LAB_006285e9;
    }
  }
  iVar4 = 0;
LAB_006285e9:
  in_ECX[0x59] = in_ECX[0x59] * iVar4;
  if ((param_1 == '\x02') || (param_1 == '\x06')) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  in_ECX[0x58] = in_ECX[0x58] * iVar4;
  return;
}


