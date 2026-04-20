/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf770
 * Entry: 008bf770
 * Naming: address-based
 */


undefined4 FUN_008bf770(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar2 = (**(code **)(*param_1 + 0xcc))();
  piVar3 = (int *)FUN_007f13a4(uVar2);
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPConInsideBattleZone.cpp");
    FUN_006018db(3,local_3c,0x18,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x18))();
  piVar1 = DAT_00d349e0;
  if (*(float *)(in_ECX + 8) <= *pfVar4) {
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x18))();
    fVar6 = (float10)(**(code **)(*piVar1 + 0xc))();
    if (((float10)*pfVar4 < fVar6 - (float10)*(float *)(in_ECX + 8)) &&
       (iVar5 = (**(code **)(*piVar3 + 0x18))(), piVar1 = DAT_00d349e0,
       *(float *)(in_ECX + 8) <= *(float *)(iVar5 + 8))) {
      iVar5 = (**(code **)(*piVar3 + 0x18))();
      fVar6 = (float10)(**(code **)(*piVar1 + 0x10))();
      if ((float10)*(float *)(iVar5 + 8) < fVar6 - (float10)*(float *)(in_ECX + 8)) {
        return 1;
      }
    }
  }
  return 0;
}


