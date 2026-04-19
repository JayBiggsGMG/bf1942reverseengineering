// Function: FUN_006e4a60
// Address: 006e4a60


void FUN_006e4a60(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int *piVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *this;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_9c [12];
  undefined4 uStack_90;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_1c [28];
  
  iVar1 = (**(code **)(*DAT_0097d764 + 0x7c))();
  iVar2 = (**(code **)(*DAT_0097d76c + 0x20))();
  piVar4 = *(int **)(iVar1 + 4);
  while( true ) {
    if (piVar4 == *(int **)(iVar1 + 8)) {
      return;
    }
    if ((*piVar4 != 0) && (*(int *)(*piVar4 + 0x19c) == param_3)) break;
    piVar4 = piVar4 + 1;
  }
  FUN_005815b0();
  uStack_90 = 0x6e4ad8;
  puVar3 = (ushort *)
           std::operator+((ushort *)abStack_38,
                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)&DAT_0091e4f4);
  std::operator+(abStack_70,puVar3);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_38);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_54);
  if (param_2 == 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_54,"AXIS_CAPTURED");
    puVar3 = (ushort *)FUN_005815b0();
    std::operator+(abStack_38,puVar3);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_54);
    std::operator+(abStack_9c,abStack_70);
    FUN_006a8f10();
    this = abStack_38;
  }
  else {
    if (param_2 != 2) goto LAB_006e4bfa;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_38,"ALLIES_CAPTURED");
    puVar3 = (ushort *)FUN_005815b0();
    std::operator+(abStack_54,puVar3);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               abStack_38);
    std::operator+(abStack_9c,abStack_70);
    FUN_006a8f10();
    this = abStack_54;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (this);
LAB_006e4bfa:
  if (iVar2 != 0) {
    iVar1 = -1;
    if (*(int *)(iVar2 + 0xac) == param_2) {
      iVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0xac) == param_1) {
      iVar1 = 1;
    }
    if ((((*(int **)(DAT_00973ab8 + 0x6f4) != (int *)0x0) && (iVar1 != -1)) &&
        (*(char *)(DAT_00973ab8 + 0x17d) != '\0')) &&
       (piVar4 = (int *)(**(code **)(**(int **)(DAT_00973ab8 + 0x6f4) + 0xc))(),
       piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0xc))();
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_70);
  return;
}


