/*
 * Program: BF1942_r.exe
 * Function: FUN_005d3f32
 * Entry: 005d3f32
 * Naming: address-based
 */


uint FUN_005d3f32(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar7 = (int *)0xe;
  iVar6 = 0;
  do {
    if ((param_3 & 1 << ((byte)iVar6 & 0x1f)) != 0) {
      piVar7 = (int *)((int)piVar7 + (uint)(byte)(&DAT_00bfdb4c)[iVar6]);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xe);
  FUN_00603842();
  piVar2 = (int *)FUN_00603850();
  if (piVar7 <= piVar2) {
    uVar3 = FUN_00603842();
    iVar6 = *(int *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x30) = uVar3;
    local_8 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x4c);
    FUN_006035fe(&param_3,0xe);
    if ((param_3 & 0x200) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined1 *)(iVar6 * 0x88 + 0x84 + *(int *)(in_ECX + 0x4c));
    }
    FUN_00603ab1(uVar10);
    cVar1 = (-((char)param_5 != '\0') & 0x10U) + 0x10;
    if (param_2 == 0) {
      if ((param_3 & 1) != 0) {
        FUN_00604d29(iVar6 * 0x88 + 8 + *(int *)(in_ECX + 0x4c),0x3a83126f);
      }
      if ((param_3 & 4) != 0) {
        FUN_006043f6(iVar6 * 0x88 + 0x3c + *(int *)(in_ECX + 0x4c),cVar1);
      }
      if ((param_3 & 2) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 0x14 + *(int *)(in_ECX + 0x4c),&DAT_00c4ca6c,0x3a83126f);
      }
      if ((param_3 & 0x200) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 0x20 + *(int *)(in_ECX + 0x4c),&DAT_00c4ca6c,0x38d1b717);
      }
      if ((param_3 & 0x400) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 0x2c + *(int *)(in_ECX + 0x4c),&DAT_00c4ca6c,0x38d1b717);
      }
    }
    else {
      param_5 = param_2 + (uint)*(ushort *)(param_2 + 0x400) * 2;
      if ((param_3 & 1) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 8 + *(int *)(in_ECX + 0x4c),param_5,0x3a83126f);
      }
      if ((param_3 & 4) != 0) {
        FUN_006043f6(iVar6 * 0x88 + 0x3c + *(int *)(in_ECX + 0x4c),cVar1);
      }
      if ((param_3 & 2) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 0x14 + *(int *)(in_ECX + 0x4c),param_5 + 0xc,0x3a83126f);
      }
      if ((param_3 & 0x200) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 0x20 + *(int *)(in_ECX + 0x4c),param_5 + 0x18,0x38d1b717);
      }
      if ((param_3 & 0x400) != 0) {
        FUN_00604ad3(iVar6 * 0x88 + 0x2c + *(int *)(in_ECX + 0x4c),param_5 + 0x24,0x38d1b717);
      }
      *(short *)(param_2 + 0x400) = *(short *)(param_2 + 0x400) + 0x48;
    }
    param_5 = *(undefined4 *)(local_8 + 0x238);
    fVar8 = (float10)thunk_FUN_004273cc(*(undefined4 *)(local_8 + 0x234));
    fVar9 = (float10)thunk_FUN_004273cc(param_5);
    fVar8 = (float10)FUN_004ef93d((float)fVar8,(float)fVar9);
    if ((param_3 & 8) != 0) {
      FUN_0060460c(*(undefined4 *)(iVar6 * 0x88 + 0x6c + *(int *)(in_ECX + 0x4c)),0x10,(float)fVar8)
      ;
    }
    param_5 = *(int *)(local_8 + 0x240);
    fVar8 = (float10)thunk_FUN_004273cc(*(undefined4 *)(local_8 + 0x23c));
    fVar9 = (float10)thunk_FUN_004273cc(param_5);
    fVar8 = (float10)FUN_004ef93d((float)fVar8,(float)fVar9);
    if ((param_3 & 0x10) != 0) {
      FUN_0060460c(*(undefined4 *)(iVar6 * 0x88 + 0x68 + *(int *)(in_ECX + 0x4c)),0x10,(float)fVar8)
      ;
    }
    if ((param_3 & 0x60) != 0) {
      iVar4 = FUN_006ae1e5();
      if (iVar4 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"Engine\\WorldObjTemplNetwork\\BFSoldierNetworkable.cpp");
        param_5 = FUN_006018db(4,local_40,0x2f9,local_24);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c,"No animstatemachine found");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(param_5 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      param_5 = FUN_005d3dd0();
      param_5 = param_5 + -1;
      if ((param_3 & 0x20) != 0) {
        FUN_006039d4(*(undefined4 *)(iVar6 * 0x88 + 0x70 + *(int *)(in_ECX + 0x4c)),0,param_5);
      }
      if ((param_3 & 0x40) != 0) {
        FUN_006039d4(*(undefined4 *)(iVar6 * 0x88 + 0x74 + *(int *)(in_ECX + 0x4c)),0,param_5);
      }
    }
    if ((param_3 & 0x1000) != 0) {
      FUN_006035fe(iVar6 * 0x88 + 0x38 + *(int *)(in_ECX + 0x4c),0x10);
    }
    piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc4a4,0xc4a4);
    if ((piVar2 != (int *)0x0) && ((param_3 & 0x80) != 0)) {
      (**(code **)(*piVar2 + 0x14))();
      uVar3 = FUN_00921ea8();
      piVar2 = (int *)FUN_006039d4(*(undefined4 *)(iVar6 * 0x88 + 0x78 + *(int *)(in_ECX + 0x4c)),0,
                                   uVar3);
    }
    if ((param_3 & 0x100) != 0) {
      piVar2 = (int *)FUN_006035fe(iVar6 * 0x88 + 0x7c + *(int *)(in_ECX + 0x4c),0x20);
    }
    if ((param_3 & 0x800) != 0) {
      piVar2 = (int *)FUN_00603903(*(undefined2 *)(iVar6 * 0x88 + 0x82 + *(int *)(in_ECX + 0x4c)),
                                   0xf);
    }
    if ((param_3 & 0x2000) != 0) {
      piVar2 = (int *)FUN_00603ab1(*(undefined1 *)(iVar6 * 0x88 + 0x85 + *(int *)(in_ECX + 0x4c)));
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      iVar6 = FUN_00603842();
      iVar6 = iVar6 - *(int *)(in_ECX + 0x30);
      DAT_00c4ca64 = DAT_00c4ca64 + iVar6;
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return (uint)piVar2 & 0xffffff00;
}


