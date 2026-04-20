/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048c757
 * Entry: 00407bee
 * Naming: address-based
 */


undefined4 thunk_FUN_0048c757(char param_1)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  *(undefined1 *)(in_ECX + 0x2dc) = 0;
  if (*(int *)(in_ECX + 0x128) != 0) {
    thunk_FUN_00470eea(1);
  }
  *(int *)(in_ECX + 0x128) = 0;
  if (DAT_00c54380 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c54380)(1);
  }
  DAT_00c54380 = (undefined4 *)0x0;
  iVar2 = *(int *)(in_ECX + 0x174);
  if (iVar2 != 0) {
    thunk_FUN_0046e0d4();
    thunk_FUN_00494f3a(iVar2);
  }
  if (*(int *)(in_ECX + 0x2d8) != 0) {
    thunk_FUN_004a16c5();
  }
  (**(code **)(*DAT_00c285d8 + 0x30))();
  (**(code **)(*DAT_00c54450 + 0x30))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"BFMainNewRend\\Setup.cpp");
  iVar2 = FUN_006018db(2,abStack_24,0x16d1,abStack_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "geom::geometryTemplateManager->deleteAll() temporarly removed, must be put back in order to restart levels"
                 );
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  (**(code **)(*DAT_00c549cc + 0x14))();
  (**(code **)(*DAT_00c549c8 + 0x2c))();
  if (*(int **)(in_ECX + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xc4) + 0x28))();
  }
  thunk_FUN_0047593a();
  thunk_FUN_00491163();
  if (DAT_00c54368 != 0) {
    iStack_8 = DAT_00c54368;
    thunk_FUN_0048a3fd();
    thunk_FUN_00494f3a(iStack_8);
    DAT_00c54368 = 0;
  }
  thunk_FUN_004a0096();
  if ((((param_1 != '\0') && (cVar1 = thunk_FUN_0049c656(), cVar1 != '\0')) &&
      (DAT_00c1c244 != '\0')) &&
     (LVar3 = ChangeDisplaySettingsA((DEVMODEA *)&DAT_00c1c1a0,0x40000001), LVar3 != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"BFMainNewRend\\Setup.cpp");
    iVar2 = FUN_006018db(0,abStack_40,0x16f8,abStack_24);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "failed ChangeDisplaySettings3:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,LVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  iVar4 = 0;
  iVar2 = DAT_00c1d618;
  while (iVar2 != 0) {
    iVar4 = iVar4 + 1;
    iVar2 = (&DAT_00c1d618)[iVar4];
  }
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    (**(code **)(*(int *)(&DAT_00c1d618)[iVar4] + 0x18))();
  }
  thunk_FUN_00472ced(1);
  return 1;
}


