/*
 * Program: BF1942_r.exe
 * Function: FUN_004a114e
 * Entry: 004a114e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a114e(void)

{
  int iVar1;
  char cVar2;
  HGDIOBJ pvVar3;
  int iVar4;
  HBRUSH hbr;
  undefined4 uVar5;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(DAT_00c1c248 + 0x2d8);
  fVar6 = (float10)FUN_00602944();
  local_8 = (float)fVar6;
  if (((float10)_DAT_00c20db0 <= fVar6) && (DAT_00c20dac == '\0')) {
    local_c = local_8 - _DAT_00c20db0;
    DAT_00c20dac = '\x01';
    thunk_FUN_0048d976();
    if (*(char *)(DAT_00c1c248 + 0x2dc) == '\0') {
      cVar2 = thunk_FUN_004a07ff();
      if (cVar2 == '\0') {
        return;
      }
      if ((*(HGDIOBJ *)(iVar1 + 0x14) != (HGDIOBJ)0x0) &&
         (pvVar3 = SelectObject(*(HDC *)(iVar1 + 0x10),*(HGDIOBJ *)(iVar1 + 0x14)),
         pvVar3 == (HGDIOBJ)0x0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"BFMainNewRend\\RenderSetup.cpp");
        iVar4 = FUN_006018db(4,local_44,0x179,local_28);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Failed to selectobject");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      SetBkMode(*(HDC *)(iVar1 + 0x10),2);
      SetBkColor(*(HDC *)(iVar1 + 0x10),0);
      SetTextColor(*(HDC *)(iVar1 + 0x10),0xffffff);
      hbr = GetStockObject(4);
      FillRect(*(HDC *)(iVar1 + 0x10),(RECT *)(iVar1 + 0x18),hbr);
    }
    _DAT_00c20db0 = local_8 + 0.033333335;
    local_8 = _DAT_00c20db0;
    if (*(char *)(DAT_00c1c248 + 0x2dc) == '\0') {
      thunk_FUN_0049c409();
    }
    else {
      if (*(char *)(DAT_00c1c248 + 0x12d) == '\0') {
        (**(code **)(*DAT_00c549c4 + 0x54))();
        (**(code **)(*DAT_00c549c4 + 0x4c))();
        if (*(char *)(iVar1 + 0xe9) != '\0') {
          return;
        }
        uVar5 = (**(code **)(**(int **)(iVar1 + 8) + 0x2c))();
        (**(code **)(**(int **)(iVar1 + 8) + 0x28))(0xffffffff);
        fVar6 = (float10)FUN_006a17c1(*(uint *)(DAT_00c745f0 + 0x24) >> 10,
                                      *(uint *)(DAT_00c745f0 + 0x28) >> 10);
        FUN_00601cbf(local_28,"Loaded:%.0f percent %dKB(%dKB)",(double)fVar6);
        thunk_FUN_004a0764();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        FUN_00601cbf();
        thunk_FUN_004a0764();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        FUN_00921ea8();
        FUN_00601cbf();
        thunk_FUN_004a0764();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        (**(code **)(**(int **)(iVar1 + 8) + 0x28))(uVar5);
      }
      else {
        (**(code **)(*DAT_00c549c4 + 0x54))(3,0,0x3f800000,0);
        (**(code **)(*DAT_00c549c4 + 0x4c))();
        if (*(int *)(DAT_00c1c248 + 0x128) != 0) {
          FUN_006a17c1(local_c);
          FUN_0078ba60();
          thunk_FUN_00497837(*(undefined4 *)(iVar1 + 8));
        }
      }
      (**(code **)(*DAT_00c549c4 + 0x50))();
      (**(code **)(*DAT_00c549c4 + 0x60))();
    }
    DAT_00c20dac = '\0';
  }
  return;
}


