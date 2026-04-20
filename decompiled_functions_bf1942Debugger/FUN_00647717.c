/*
 * Program: BF1942_r.exe
 * Function: FUN_00647717
 * Entry: 00647717
 * Naming: address-based
 */


void FUN_00647717(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  *(undefined1 *)(in_ECX + 0x4c) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0x451c4000;
  *(undefined4 *)(in_ECX + 0x30) = 0x43a68000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"SkyBox");
  piVar1 = (int *)(**(code **)(*DAT_00c54450 + 0x14))(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar4 = DAT_00c74d1c;
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\FxVisual\\NewSky.cpp");
    iVar2 = FUN_006018db(2,local_24,0x10f,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Couldn\'t find sky geometry template!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    DAT_00c74d1c = 0;
    uVar3 = (**(code **)(*piVar1 + 0x18))();
    FUN_005acd07(uVar3);
    piVar1 = (int *)(in_ECX + 0x7c);
    DAT_00c74d1c = uVar4;
    if (*piVar1 == 0) {
      iVar2 = thunk_FUN_00494e6c(0x314);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0063de40();
      }
      FUN_0063e6d2(uVar4);
    }
    local_8 = (int *)*piVar1;
    iVar2 = *local_8;
    fVar6 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    (**(code **)(iVar2 + 0x14))((float)fVar6);
    local_8 = (int *)*piVar1;
    iVar2 = *local_8;
    fVar6 = (float10)(**(code **)(*DAT_00c56840 + 0x3c))();
    (**(code **)(iVar2 + 0x38))((float)fVar6);
    (**(code **)(*(int *)*piVar1 + 0x28))(0x3dcccccd);
    (**(code **)(*(int *)*piVar1 + 0x30))(0x471c4000);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"up");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"up");
    local_8 = (int *)FUN_006476b6(local_40);
    iVar2 = *DAT_00c549c8;
    uVar4 = thunk_FUN_00481f30(local_24);
    uVar4 = (**(code **)(iVar2 + 0x10))(uVar4);
    *local_8 = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"down");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"down");
    local_8 = (int *)FUN_006476b6(local_40);
    iVar2 = *DAT_00c549c8;
    uVar4 = thunk_FUN_00481f30(local_24);
    uVar4 = (**(code **)(iVar2 + 0x10))(uVar4);
    *local_8 = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"front");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"front");
    local_8 = (int *)FUN_006476b6(local_40);
    iVar2 = *DAT_00c549c8;
    uVar4 = thunk_FUN_00481f30(local_24);
    uVar4 = (**(code **)(iVar2 + 0x10))(uVar4);
    *local_8 = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"back");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"back");
    local_8 = (int *)FUN_006476b6(local_40);
    iVar2 = *DAT_00c549c8;
    uVar4 = thunk_FUN_00481f30(local_24);
    uVar4 = (**(code **)(iVar2 + 0x10))(uVar4);
    *local_8 = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"left");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"left");
    local_8 = (int *)FUN_006476b6(local_40);
    iVar2 = *DAT_00c549c8;
    uVar4 = thunk_FUN_00481f30(local_24);
    uVar4 = (**(code **)(iVar2 + 0x10))(uVar4);
    *local_8 = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"right");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"right");
    puVar5 = (undefined4 *)FUN_006476b6(local_40);
    iVar2 = *DAT_00c549c8;
    uVar4 = thunk_FUN_00481f30(local_24);
    uVar4 = (**(code **)(iVar2 + 0x10))(uVar4);
    *puVar5 = uVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return;
}


