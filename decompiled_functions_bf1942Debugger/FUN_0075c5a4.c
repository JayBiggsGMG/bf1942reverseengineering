/*
 * Program: BF1942_r.exe
 * Function: FUN_0075c5a4
 * Entry: 0075c5a4
 * Naming: address-based
 */


undefined4 FUN_0075c5a4(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(int *)(in_ECX + 0x4c) = param_1;
  pvVar1 = (void *)thunk_FUN_00494ed3(param_1 * 0x274);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar1,0x274,param_1,(_func_void_ptr_void_ptr *)&LAB_0075c579);
  }
  *(void **)(in_ECX + 0x50) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomRoamTerrain\\Water.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x7c,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"Water::init failed to allocate memory for patches\n");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar4 = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x10) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Dynamic:2001");
      (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      uVar4 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x2441,*(int *)(in_ECX + 0x4c) * 9);
      *(undefined4 *)(in_ECX + 0x10) = uVar4;
      (**(code **)(*DAT_00c549c4 + 0x18))();
    }
    if (*(int *)(in_ECX + 0xc) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Dynamic:2001");
      (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      uVar4 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x4441,*(int *)(in_ECX + 0x4c) * 9);
      *(undefined4 *)(in_ECX + 0xc) = uVar4;
      (**(code **)(*DAT_00c549c4 + 0x18))();
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      uVar4 = (**(code **)(*DAT_00c549c4 + 0x20))(2,0,*(int *)(in_ECX + 0x4c) * 0x18);
      *(undefined4 *)(in_ECX + 0x14) = uVar4;
      (**(code **)(*DAT_00c549c4 + 0x18))();
    }
    if (*(int *)(in_ECX + 0x1c) == 0) {
      local_40 = (**(code **)(*DAT_00c549c8 + 0x48))();
      (**(code **)(*DAT_00c549c8 + 0x44))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"texture/wadif1");
      piVar5 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (piVar5 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar5 + 8))(0x7a125);
        *(undefined4 *)(in_ECX + 0x1c) = uVar4;
      }
      (**(code **)(*DAT_00c549c8 + 0x44))(local_40);
    }
    if (*(int *)(in_ECX + 0x20) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"texture/wadif2");
      piVar5 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (piVar5 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar5 + 8))(0x7a125);
        *(undefined4 *)(in_ECX + 0x20) = uVar4;
      }
    }
    if (*(int *)(in_ECX + 0x24) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"texture/normalMap");
      piVar5 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      if (piVar5 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\GeomRoamTerrain\\Water.cpp");
        iVar2 = FUN_006018db(2,local_20,0xb1,local_3c);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c,"Failed to load normal map");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      else {
        uVar4 = (**(code **)(*piVar5 + 8))(0x7a125);
        *(undefined4 *)(in_ECX + 0x24) = uVar4;
      }
    }
    if (*(int *)(in_ECX + 0x28) == 0) {
      uVar4 = FUN_00736582(in_ECX + 0x90,0);
      *(undefined4 *)(in_ECX + 0x28) = uVar4;
    }
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0x3dcccccd;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0x3e19999a;
    *(undefined4 *)(in_ECX + 0x7c) = 0x3da3d70a;
    *(undefined4 *)(in_ECX + 0x60) = 0x3c23d70a;
    *(undefined4 *)(in_ECX + 0x80) = 0xbd4ccccd;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0x3c23d70a;
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    FUN_0075bd79(param_2);
    *(undefined4 *)(in_ECX + 0x48) = 0;
    uVar4 = 1;
  }
  return uVar4;
}


