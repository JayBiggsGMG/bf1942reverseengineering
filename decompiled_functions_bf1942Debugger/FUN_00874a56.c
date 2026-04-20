/*
 * Program: BF1942_r.exe
 * Function: FUN_00874a56
 * Entry: 00874a56
 * Naming: address-based
 */


undefined4 FUN_00874a56(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  undefined4 *local_8;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  if (*(char *)(iVar1 + *(int *)(in_ECX + 4)) == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x13c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar2 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    uVar3 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xd8))();
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"AIBotBehaviourPattern\\BBPRoam2d.cpp");
      iVar1 = FUN_006018db(3,local_28,0x60,local_44);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar1 = (**(code **)(*param_1 + 0x13c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x13c))();
      (**(code **)(*piVar2 + 8))();
    }
    (**(code **)(*param_1 + 0x140))();
    FUN_008ad52e();
    uVar3 = (**(code **)(*param_1 + 0xcc))();
    iVar1 = FUN_007f13a4(uVar3);
    iVar4 = (**(code **)(*param_1 + 0x5c))();
    if (iVar4 != 0) {
      iVar4 = in_ECX;
      (**(code **)(*param_1 + 0x5c))();
      FUN_00833bac(iVar4);
      (**(code **)(*param_1 + 0x60))(0);
    }
    local_8 = (undefined4 *)(iVar1 + 0x24);
    local_c = FUN_0084b494();
    if (local_8 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)*local_8;
    }
    fVar6 = (float10)(**(code **)(*piVar2 + 0x24))();
    local_8 = (undefined4 *)(float)(fVar6 * (float10)4.0);
    fVar6 = (float10)FUN_00833d09();
    fVar7 = (float)fVar6;
    iVar1 = FUN_007fec36(0x14);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      puVar11 = local_8;
      iVar1 = (**(code **)(*param_1 + 0xdc))(local_8);
      uVar3 = FUN_008b3d11(*(int *)(in_ECX + 0xc) + iVar1 * 0xc,puVar11);
    }
    local_8 = (undefined4 *)FUN_007fec36(0xa8);
    if (local_8 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(in_ECX + 8);
      uVar12 = 0;
      uVar10 = 0;
      iVar5 = local_c >> 0x1f;
      fVar8 = fVar7;
      iVar1 = local_c;
      iVar4 = (**(code **)(*param_1 + 0xdc))(fVar7,fVar7,uVar3,local_c,iVar5,uVar9,0,0);
      uVar3 = FUN_008b64ba(param_1,*(int *)(in_ECX + 0xc) + iVar4 * 0xc,fVar7,fVar8,uVar3,iVar1,
                           iVar5,uVar9,uVar10,uVar12);
    }
    FUN_00833b2e(in_ECX);
  }
  return uVar3;
}


