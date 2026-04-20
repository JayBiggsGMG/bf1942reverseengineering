/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed34c
 * Entry: 008ed34c
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined2 FUN_008ed34c(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar4;
  int iVar5;
  int in_ECX;
  ushort local_304c [4096];
  char local_104c [4096];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  char local_14 [12];
  undefined4 uStack_8;
  
  uStack_8 = 0x8ed359;
  if ((*(int *)(in_ECX + 0x28) == 0) || (*(int **)(in_ECX + 0x24) == (int *)0x0)) {
    uVar2 = 0;
  }
  else if ((*(char *)(in_ECX + 0x32) == '\0') || (*(undefined1 *)(in_ECX + 0x32) = 0, param_2 == 0))
  {
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))(param_1);
    iVar3 = FUN_00921ea8();
    if (iVar3 == 0) {
      FUN_008feb3a(param_1,local_304c,0x2000);
      iVar3 = FUN_008feafd(param_1,local_104c,0x1000);
      if ((iVar3 == 0) || (*(int *)(in_ECX + 0x2c) == 0)) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 8),local_304c);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_30,local_104c);
        pbVar4 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)FUN_008ed2b7(local_4c,local_30);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(in_ECX + 8),pbVar4);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        if (*(char *)(in_ECX + 0x31) == '\0') {
          piVar1 = (int *)(*(int *)(in_ECX + 0x2c) + 0x18);
          *piVar1 = *piVar1 + 1;
          *(undefined1 *)(in_ECX + 0x31) = 1;
        }
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x31) = 0;
      if ((*(int *)(in_ECX + 0x1c) == 0) && (*(int *)(in_ECX + 0x2c) != 0)) {
        FUN_008ec646(param_1);
      }
    }
    if ((*(int *)(in_ECX + 0x1c) == 0) || (*(int *)(in_ECX + 0x1c) <= param_2)) {
      uVar2 = 0;
    }
    else {
      if (*(uint *)(in_ECX + 0x20) < 8) {
        iVar3 = in_ECX + 0xc;
      }
      else {
        iVar3 = *(int *)(in_ECX + 0xc);
      }
      if (*(uint *)(in_ECX + 0x20) < 8) {
        iVar5 = in_ECX + 0xc;
      }
      else {
        iVar5 = *(int *)(in_ECX + 0xc);
      }
      param_2 = param_2 * 2;
      sprintf(local_14,"%c%c",(uint)*(ushort *)(param_2 + iVar5),
              (uint)*(ushort *)(param_2 + 2 + iVar3));
      iVar3 = strcmp(local_14,"\\n");
      if (iVar3 == 0) {
        *(undefined1 *)(in_ECX + 0x32) = 1;
        uVar2 = 10;
      }
      else {
        if (*(uint *)(in_ECX + 0x20) < 8) {
          iVar3 = in_ECX + 0xc;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0xc);
        }
        uVar2 = *(undefined2 *)(param_2 + iVar3);
      }
    }
  }
  else {
    uVar2 = 0xd;
  }
  return uVar2;
}


