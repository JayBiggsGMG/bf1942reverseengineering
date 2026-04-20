/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd8fa
 * Entry: 005bd8fa
 * Naming: address-based
 */


int * FUN_005bd8fa(float param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  float10 fVar6;
  undefined1 local_50 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  int *local_8;
  
  if (in_ECX == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"object");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"WorldObjTemplBF\\PlayerControlObjectUtils.cpp");
    FUN_006018db(3,local_44,0x5a,local_28);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  FUN_006b4568();
  cVar1 = FUN_006b4975();
  if ((((cVar1 == '\0') && (local_8 = (int *)thunk_FUN_004202ba(), local_8 != (int *)0x0)) &&
      (cVar1 = (**(code **)(*local_8 + 0x14))(), cVar1 == '\0')) &&
     (((piVar2 = (int *)FUN_004d4ccf(), piVar2 != (int *)0x0 &&
       (cVar1 = (**(code **)(*piVar2 + 200))(), cVar1 == '\0')) &&
      ((iVar3 = FUN_005bd859(), iVar3 != 0 &&
       (iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(), iVar4 == 0x9477)))))) {
    iVar3 = *(int *)(iVar3 + 0x4c);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"entryTempl");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"WorldObjTemplBF\\PlayerControlObjectUtils.cpp");
      FUN_006018db(3,local_28,0x6a,local_44);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    if (param_2 != '\0') {
      param_1 = *(float *)(iVar3 + 0x1e4);
    }
    uVar5 = (**(code **)(*in_ECX + 0x34))();
    thunk_FUN_0046e4f4(local_50,uVar5);
    fVar6 = (float10)thunk_FUN_00428c37();
    if (fVar6 <= (float10)param_1 * (float10)param_1) {
      return local_8;
    }
  }
  return (int *)0x0;
}


