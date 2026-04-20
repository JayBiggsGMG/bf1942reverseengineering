/*
 * Program: BF1942_r.exe
 * Function: FUN_005d9afc
 * Entry: 005d9afc
 * Naming: address-based
 */


undefined4 FUN_005d9afc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"object");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x33,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Object cannot be null");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  in_ECX[0xf] = param_1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x28))(0x94b5);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,
               "const_cast<IObjectTemplate*>(mObject->getTemplate())->queryImplementation(CID_ObjectiveTemplate)"
              );
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar2 = FUN_006018db(3,local_20,0x35,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Must be an object from ObjectiveTemplate.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar2 = (**(code **)(*in_ECX + 8))(0x57f7b4d2);
  in_ECX[6] = iVar2;
  pvVar3 = (void *)(**(code **)(*DAT_00c3a7f0 + 0x10))(0x140);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x14,0x10,(_func_void_ptr_void_ptr *)&LAB_005d977d);
  }
  in_ECX[0x13] = (int)pvVar3;
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar5 = thunk_FUN_004274dd();
    uVar4 = *(undefined4 *)(iVar5 + 0x38);
    iVar2 = in_ECX[0x13];
    uVar1 = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(iVar2 + 0x10) = uVar4;
    *(undefined4 *)(iVar2 + 8) = uVar1;
    fVar6 = (float10)(**(code **)(*(int *)in_ECX[0xf] + 0xf0))();
    iVar2 = in_ECX[0x13];
    *(float *)(iVar2 + 4) = (float)fVar6;
    uVar4 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar4;
}


