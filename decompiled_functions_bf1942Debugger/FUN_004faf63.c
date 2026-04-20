/*
 * Program: BF1942_r.exe
 * Function: FUN_004faf63
 * Entry: 004faf63
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004faf63(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined8 local_1c;
  int local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if ((_DAT_00c26660 & 1) == 0) {
    _DAT_00c26660 = _DAT_00c26660 | 1;
    thunk_FUN_00477a7f();
  }
  if ((_DAT_00c26660 & 2) == 0) {
    _DAT_00c26660 = _DAT_00c26660 | 2;
    thunk_FUN_00477927();
  }
  if (DAT_00c26498 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"defaultGameControlMap");
    DAT_00c26498 = (**(code **)(*DAT_00c4d2ac + 0x18))(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  local_1c = (double)(1.0 / *(float *)(in_ECX + 0x1c));
  fVar3 = (float10)FUN_00602944();
  if ((float10)local_1c <= fVar3 - (float10)_DAT_00c26458) {
    fVar3 = (fVar3 - (float10)_DAT_00c26458) - (float10)local_1c;
    local_8 = 0;
    if ((float10)0.0 <= fVar3) {
      do {
        fVar3 = fVar3 - (float10)local_1c;
        local_8 = local_8 + 1;
      } while ((float10)0.0 <= fVar3);
      if (0 < local_8) {
        _DAT_00c26450 = _DAT_00c26460;
        _DAT_00c26458 = (double)local_8 * local_1c + _DAT_00c26458;
        _DAT_00c26460 = _DAT_00c26458 + local_1c;
      }
      if (10 < local_8) {
        local_8 = 1;
        fVar3 = (float10)FUN_00602944();
        _DAT_00c26458 = (double)fVar3;
        _DAT_00c26450 = (double)fVar3;
        _DAT_00c26460 = (double)fVar3;
      }
    }
    iVar2 = *(int *)(in_ECX + 0xc);
    (**(code **)(*DAT_00c4d2a8 + 0x20))((float)local_8 * (float)local_1c);
    local_10 = (float)local_1c;
    (**(code **)(*DAT_00c4d2ac + 0xc))(local_10);
    local_c = 0;
    if (0 < local_8) {
      do {
        if (0 < local_c) {
          (**(code **)(*DAT_00c4d2a8 + 0x20))(0);
          (**(code **)(*DAT_00c4d2ac + 0xc))(local_10);
        }
        piVar1 = (int *)**(int **)(in_ECX + 0x38);
        local_1c = (double)CONCAT44(piVar1,(undefined4)local_1c);
        local_14 = **(int **)(in_ECX + 0x44);
        if (piVar1 != *(int **)(in_ECX + 0x38)) {
          do {
            if (local_14 == *(int *)(in_ECX + 0x44)) break;
            FUN_006acf92();
            FUN_004fa419();
            FUN_004fa45a();
          } while (local_1c._4_4_ != *(int *)(in_ECX + 0x38));
        }
        FUN_006ad050();
        iVar2 = iVar2 + 1;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    *(int *)(in_ECX + 0xc) = iVar2;
  }
  return;
}


