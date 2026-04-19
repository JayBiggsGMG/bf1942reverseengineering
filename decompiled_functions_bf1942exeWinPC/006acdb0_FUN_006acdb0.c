// Function: FUN_006acdb0
// Address: 006acdb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006acdb0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  local_88 = param_4;
  local_84 = param_2;
  local_80 = DAT_00959358;
  local_78 = DAT_0095935c;
  cVar5 = (**(code **)(*DAT_0095f8d4 + 0xbc))();
  if (cVar5 != '\0') {
    fStack_74 = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    fStack_8c = 0.0;
    (**(code **)(*DAT_0095f8d4 + 0xc4))(&fStack_74,&local_88,&local_84,&fStack_8c);
    iVar6 = FUN_00442640();
    local_84 = ((float)iVar6 / local_84) * (-fStack_74 + param_2);
    local_88 = ((float)iVar6 / fStack_8c) * (-local_88 + param_4);
  }
  local_80 = local_80 * _DAT_0091533c;
  bVar3 = false;
  fStack_7c = local_78 * _DAT_0091533c;
  bVar2 = false;
  fStack_8c = 1.4013e-45;
  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00a61890;
  do {
    fVar4 = fStack_8c;
    fStack_8c = (float)(int)fStack_8c;
    if ((local_84 <= fStack_8c * local_80) && (!bVar3)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_70,pbVar8);
      bVar3 = true;
    }
    fVar1 = local_78 - fStack_8c * fStack_7c;
    if ((fVar1 < local_88 != (fVar1 == local_88)) && (!bVar2)) {
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_1c,&DAT_008c3954,fVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_54,pbVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      bVar2 = true;
    }
    if ((bVar3) && (bVar2)) break;
    fStack_8c = (float)((int)fVar4 + 1);
    pbVar8 = pbVar8 + 0x1c;
  } while ((int)pbVar8 < 0xa61955);
  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_1c,local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,pbVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1 + 0x1c,local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1 + 0x38,local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  return param_1;
}


