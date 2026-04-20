/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef7fe
 * Entry: 008ef7fe
 * Naming: address-based
 */


undefined1 FUN_008ef7fe(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 ***local_1c [5];
  uint local_8;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  uVar2 = 0;
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x6c))
                      (param_1,(undefined4 *)(in_ECX + 0x10),"Bink filename (without extension)",0);
    if ((((cVar1 == '\0') ||
         (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x14,"Background picture",0),
         cVar1 == '\0')) ||
        (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x1c,"Fade time"), cVar1 == '\0')) ||
       (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x18,&DAT_00bb7668,0), cVar1 == '\0'
       )) {
      uVar2 = 0;
    }
    else {
      if (*(char *)(in_ECX + 0xa4) != '\0') {
        FUN_008feafd(param_1,local_a0,0x80);
        iVar3 = thunk_FUN_00471ef4();
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00601cbf(local_20,"../../%s%s",iVar3,local_a0);
        if (local_8 < 0x10) {
          local_1c[0] = local_1c;
        }
        (**(code **)(**(int **)(in_ECX + 0x10) + 0x54))(param_1,local_1c[0]);
        *(undefined1 *)(in_ECX + 0xa4) = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


