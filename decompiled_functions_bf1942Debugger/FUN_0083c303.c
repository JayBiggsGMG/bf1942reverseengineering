/*
 * Program: BF1942_r.exe
 * Function: FUN_0083c303
 * Entry: 0083c303
 * Naming: address-based
 */


uint FUN_0083c303(int param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  float local_30;
  float fStack_2c;
  float local_28;
  int *local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  piVar6 = DAT_00d34f40;
  if (*(int *)(param_1 + 0xc) == 3) {
    return in_EAX & 0xffffff00;
  }
  local_24 = DAT_00d34f40;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"pathfinding");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_68,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(3,local_68,0x125a,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No pathfinding active");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  piVar4 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (piVar4 != (int *)0x0) {
    if (piVar4 == (int *)0xffffffdc) {
      iVar3 = 0;
    }
    else {
      iVar3 = piVar4[0xb];
    }
    if (iVar3 != 0) {
      local_1c = piVar4;
      local_8 = FUN_0082a68d();
      cVar2 = FUN_00833a79(param_2);
      if ((cVar2 != '\0') ||
         (piVar4 = (int *)(**(code **)(*piVar6 + 0x7c))(local_8,param_2,param_1 + 0x28),
         (char)piVar4 != '\0')) {
        iVar3 = *(int *)(param_1 + 0xc);
        if (iVar3 == 0) {
          return 1;
        }
        if (((iVar3 != 1) && (iVar3 != 2)) || (piVar4 = (int *)0x0, cVar2 != '\0')) {
          if (*(uint *)(param_1 + 0x94) <= *(uint *)(param_1 + 8)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_68,"path->mAimingPos >= 0 && path->mAimingPos < path->mLocal.size()");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"AIBot\\BotMain.cpp");
            iVar3 = FUN_006018db(3,local_4c,0x127b,local_68);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                      ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                       *(uint *)(param_1 + 8));
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          }
          pfVar5 = (float *)(**(code **)(*local_1c + 0x18))();
          local_30 = *pfVar5;
          fStack_2c = pfVar5[1];
          local_28 = pfVar5[2];
          local_20 = local_30;
          local_1c = (int *)local_28;
          piVar4 = (int *)(**(code **)(*local_24 + 0x84))(local_8,&local_20);
          if ((char)piVar4 != '\0') {
            local_10 = local_30;
            local_c = local_28;
            iVar3 = FUN_0083a4c9(0);
            iVar3 = *(int *)(iVar3 + 8);
            piVar6 = (int *)FUN_0083a4c9(0);
            local_18 = (float)*piVar6;
            local_14 = (float)iVar3;
            fVar1 = (local_18 - local_10) * (local_18 - local_10) +
                    (local_14 - local_c) * (local_14 - local_c);
            piVar4 = (int *)CONCAT22((short)((uint)piVar6 >> 0x10),
                                     (ushort)(fVar1 < 64.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 64.0) << 0xe);
            if (fVar1 < 64.0 || (fVar1 == 64.0) != 0) {
              *(undefined4 *)(param_1 + 8) = 0;
              uVar7 = (**(code **)(*DAT_00d34f40 + 0x4c))(local_8,&local_10,&local_18,0);
              return uVar7;
            }
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}


