/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c6f4
 * Entry: 0088c6f4
 * Naming: address-based
 */


undefined4 FUN_0088c6f4(uint param_1)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = (**(code **)(*DAT_00c285d4 + 0x7c))();
  uVar1 = thunk_FUN_0049cdff();
  if ((uVar1 <= param_1) || ((int)param_1 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"controlPoint < controlPoints.size() && controlPoint >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIKnowledge\\BFEnvironment.cpp");
    iVar2 = FUN_006018db(3,local_24,0x681,local_40);
    uVar1 = param_1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Illegal control point: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar2 = *(int *)(*(int *)(local_8 + 4) + param_1 * 4);
  iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  if (iVar3 != 0x94a5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"iObj->getTemplate()->getClassID() == ref2::world::CID_ControlPointTemplate"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIKnowledge\\BFEnvironment.cpp");
    iVar3 = FUN_006018db(3,local_40,0x685,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Not a control point.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return *(undefined4 *)(iVar2 + 400);
}


