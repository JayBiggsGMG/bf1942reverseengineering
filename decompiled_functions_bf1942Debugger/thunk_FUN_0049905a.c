/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049905a
 * Entry: 0040a43e
 * Naming: address-based
 */


void thunk_FUN_0049905a(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  CDaoErrorInfo *pCVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  FUN_00796693();
  if (DAT_00d0a410 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d0a410)(1);
  }
  if (DAT_00d07898 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d07898)(1);
  }
  pCVar4 = DAT_00d16f88;
  if (DAT_00d16f88 != (CDaoErrorInfo *)0x0) {
    CDaoErrorInfo::~CDaoErrorInfo(DAT_00d16f88);
    thunk_FUN_00494f3a(pCVar4);
  }
  (**(code **)(**(int **)(in_ECX + 0x144) + 0x44))();
  puVar1 = *(undefined4 **)(in_ECX + 0x144);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = *(int *)(in_ECX + 0x6e8);
  if (iVar2 != 0) {
    thunk_FUN_0041812c();
    thunk_FUN_00494f3a(iVar2);
  }
  piVar3 = *(int **)(in_ECX + 0x708);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x708) = 0;
  }
  piVar3 = *(int **)(in_ECX + 0x704);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x704) = 0;
  }
  piVar3 = *(int **)(in_ECX + 0x70c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x70c) = 0;
  }
  piVar3 = *(int **)(in_ECX + 0x710);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x710) = 0;
  }
  piVar3 = *(int **)(in_ECX + 0x714);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x714) = 0;
  }
  piVar3 = *(int **)(in_ECX + 0x718);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x718) = 0;
  }
  piVar3 = *(int **)(in_ECX + 0x71c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x4c))(0);
    *(int *)(in_ECX + 0x71c) = 0;
  }
  if (*(int **)(in_ECX + 0x6ec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x6ec) + 0x14))();
    if (*(undefined4 **)(in_ECX + 0x6ec) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x6ec))(1);
    }
    *(undefined4 *)(in_ECX + 0x6ec) = 0;
  }
  if (*(int **)(in_ECX + 0x6f0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x6f0) + 0x14))();
    if (*(undefined4 **)(in_ECX + 0x6f0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x6f0))(1);
    }
    *(undefined4 *)(in_ECX + 0x6f0) = 0;
  }
  if (*(int **)(in_ECX + 0x6f4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x6f4) + 0x14))();
    if (*(undefined4 **)(in_ECX + 0x6f4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x6f4))(1);
    }
    *(undefined4 *)(in_ECX + 0x6f4) = 0;
  }
  if (*(int **)(in_ECX + 0x6f8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x6f8) + 0x14))();
    if (*(undefined4 **)(in_ECX + 0x6f8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x6f8))(1);
    }
    *(undefined4 *)(in_ECX + 0x6f8) = 0;
  }
  if (*(int **)(in_ECX + 0x6fc) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x6fc) + 0x14))();
    if (*(undefined4 **)(in_ECX + 0x6fc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x6fc))(1);
    }
    *(undefined4 *)(in_ECX + 0x6fc) = 0;
  }
  thunk_FUN_00498ccf();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x7ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x790);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x774);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x758);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x73c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x720);
  thunk_FUN_0042cf41();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x6a8));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x680));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x658));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x628);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x608);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x5e8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x5c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x5a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x588);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x568));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x540);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x518));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x4f0));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x4c8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x454);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x424));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x404));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x3dc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x3bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x39c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x37c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x338);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x2f8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x2d8);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x2b0));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(in_ECX + 0x288));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x234);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x1f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x1d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x160);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x10c);
  thunk_FUN_0049901b();
  thunk_FUN_0049901b();
  thunk_FUN_0049901b();
  thunk_FUN_0049901b();
  thunk_FUN_0049901b();
  thunk_FUN_0049901b();
                    /* WARNING: Could not recover jumptable at 0x0049943b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


