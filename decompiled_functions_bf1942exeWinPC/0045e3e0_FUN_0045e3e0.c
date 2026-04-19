// Function: FUN_0045e3e0
// Address: 0045e3e0


void __fastcall
FUN_0045e3e0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4;
  
  pbStack_4 = param_1;
  FUN_006bf4f0();
  if (DAT_00a5f1a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a5f1a8)(1);
  }
  if (DAT_00a5c630 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a5c630)(1);
  }
  iVar1 = DAT_00a6bd20;
  if (DAT_00a6bd20 != 0) {
    FUN_006d0d60();
    FUN_0045bb60(iVar1);
  }
  (**(code **)(**(int **)(param_1 + 0x144) + 0x44))();
  if (*(undefined4 **)(param_1 + 0x144) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x144))(1);
  }
  iVar1 = *(int *)(param_1 + 0x6e8);
  if (iVar1 != 0) {
    FUN_00401490();
    FUN_0045bb60(iVar1);
  }
  if (*(int **)(param_1 + 0x708) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x708) = 0;
  }
  if (*(int **)(param_1 + 0x704) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x704) = 0;
  }
  if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x70c) = 0;
  }
  if (*(int **)(param_1 + 0x710) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x710) = 0;
  }
  if (*(int **)(param_1 + 0x714) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x714) = 0;
  }
  if (*(int **)(param_1 + 0x718) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x718) = 0;
  }
  if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))(0);
    *(undefined4 *)(param_1 + 0x71c) = 0;
  }
  if (*(int **)(param_1 + 0x6ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6ec) + 0x14))();
    if (*(undefined4 **)(param_1 + 0x6ec) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6ec))(1);
    }
    *(undefined4 *)(param_1 + 0x6ec) = 0;
  }
  if (*(int **)(param_1 + 0x6f0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6f0) + 0x14))();
    if (*(undefined4 **)(param_1 + 0x6f0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6f0))(1);
    }
    *(undefined4 *)(param_1 + 0x6f0) = 0;
  }
  if (*(int **)(param_1 + 0x6f4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6f4) + 0x14))();
    if (*(undefined4 **)(param_1 + 0x6f4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6f4))(1);
    }
    *(undefined4 *)(param_1 + 0x6f4) = 0;
  }
  if (*(int **)(param_1 + 0x6f8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6f8) + 0x14))();
    if (*(undefined4 **)(param_1 + 0x6f8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6f8))(1);
    }
    *(undefined4 *)(param_1 + 0x6f8) = 0;
  }
  if (*(int **)(param_1 + 0x6fc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6fc) + 0x14))();
    if (*(undefined4 **)(param_1 + 0x6fc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x6fc))(1);
    }
    *(undefined4 *)(param_1 + 0x6fc) = 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x838);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar2;
  }
  FUN_0078ffe0(&pbStack_4,uVar3,puVar2);
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x838));
  *(undefined4 *)(param_1 + 0x838) = 0;
  *(undefined4 *)(param_1 + 0x83c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x7ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x790);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x774);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x758);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x73c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x720);
  if (*(int *)(param_1 + 0x6d0) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x6d0));
  }
  *(undefined4 *)(param_1 + 0x6d0) = 0;
  *(undefined4 *)(param_1 + 0x6d4) = 0;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x6a8));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x680));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x658));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x628);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x608);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x5e8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x5c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x5a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x588);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x568));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x540);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x518));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x4f0));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x4c8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x454);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x424));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x404));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x3dc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x3bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x39c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x37c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x338);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x2f8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x2d8);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x2b0));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x288));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x234);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x1f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x1d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x160);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x10c);
  FUN_0045e0b0(&pbStack_4,**(undefined4 **)(param_1 + 0xe4),*(undefined4 **)(param_1 + 0xe4));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0xe4));
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  FUN_0045e0b0(&pbStack_4,**(undefined4 **)(param_1 + 0xd8),*(undefined4 **)(param_1 + 0xd8));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  FUN_0045e0b0(&pbStack_4,**(undefined4 **)(param_1 + 0xcc),*(undefined4 **)(param_1 + 0xcc));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_0045e0b0(&pbStack_4,**(undefined4 **)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x90));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_0045e0b0(&pbStack_4,**(undefined4 **)(param_1 + 0x84),*(undefined4 **)(param_1 + 0x84));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0045e0b0(&pbStack_4,**(undefined4 **)(param_1 + 0x78),*(undefined4 **)(param_1 + 0x78));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return;
}


