/*
 * Program: BF1942_r.exe
 * Function: FUN_0088ce48
 * Entry: 0088ce48
 * Naming: address-based
 */


void FUN_0088ce48(uint param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *puVar6;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = (**(code **)(*DAT_00c285d4 + 0x7c))();
  uVar4 = thunk_FUN_0049cdff();
  if ((uVar4 <= param_1) || ((int)param_1 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"controlPoint < controlPoints.size() && controlPoint >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIKnowledge\\BFEnvironment.cpp");
    iVar5 = FUN_006018db(3,local_24,0x692,local_40);
    uVar4 = param_1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "Illegal control point: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  piVar3 = *(int **)(*(int *)(local_8 + 4) + param_1 * 4);
  iVar5 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
  if (iVar5 != 0x94a5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"iObj->getTemplate()->getClassID() == ref2::world::CID_ControlPointTemplate"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIKnowledge\\BFEnvironment.cpp");
    iVar5 = FUN_006018db(3,local_40,0x696,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Not a control point.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x34))();
  uVar1 = puVar6[2];
  uVar2 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  fVar7 = (float10)FUN_005bc753();
  *param_3 = (float)fVar7;
  return;
}


