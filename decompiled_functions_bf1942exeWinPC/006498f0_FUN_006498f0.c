// Function: FUN_006498f0
// Address: 006498f0


undefined4 __thiscall
FUN_006498f0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_120 [11];
  char local_115;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [20];
  int local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00838830;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffe78;
  ExceptionList = &local_10;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,".rs");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (local_30,(uint)local_68,local_1c - 3);
  cVar2 = FUN_00580f50();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              (local_30,".rs");
  }
  FUN_005812a0();
  iVar1 = *(int *)(param_1 + 0x28);
  if ((char)param_3 == '\0') {
    piVar3 = (int *)FUN_005fccc0(local_6c,local_30);
    if (*piVar3 != iVar1) {
      uVar4 = FUN_00649b0d();
      return uVar4;
    }
  }
  else {
    piVar3 = (int *)FUN_005fccc0(local_70,local_30);
    if (*piVar3 == iVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0;
  FUN_0067aef0(param_1);
  local_115 = FUN_0067af10(local_30,param_3);
  if (local_115 == '\0') {
    FUN_00632f70();
    uVar4 = FUN_00649b0d();
    return uVar4;
  }
  if ((char)param_3 == '\0') {
    FUN_005fd0f0(local_120,local_30);
    (**(code **)(*DAT_009a2384 + 0xc))(param_1 + 4,local_30,0);
  }
  FUN_00632f70();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  ExceptionList = local_10;
  return 1;
}


