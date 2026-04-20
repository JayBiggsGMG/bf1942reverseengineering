/*
 * Program: BF1942_r.exe
 * Function: FUN_0080cf34
 * Entry: 0080cf34
 * Naming: address-based
 */


undefined4 * FUN_0080cf34(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  undefined4 *local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  *in_ECX = &PTR_FUN_00ba40f4;
  local_28 = in_ECX;
  FUN_0080cf0c();
  thunk_FUN_004b11c7();
  FUN_0080cf20();
  thunk_FUN_0042a2c5(0);
  if (DAT_00d34c20 != (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"m_instance == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AI\\BotBehaviourManager.cpp");
    iVar1 = FUN_006018db(3,local_44,0x295,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Singleton can\'t be initialied more than one time");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  DAT_00d34c20 = in_ECX;
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3ad4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBAvoid");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00807f3e();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3ad8;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBMoveTo");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00807fb4();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00ba3adc;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBMoveToFixed");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_0080802a();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3ae0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBMedicAssist");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_008080a0();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3ae4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBIdle");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808116();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3ae8;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBScout");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_0080818c();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3aec;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBFire");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808202();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3af0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBFire3d");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808278();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3af4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBFireInfantery");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_008082ee();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00ba3af8;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBFireUnarmed");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808364();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3afc;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBFireLargeBore");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_008083da();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b00;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBFireGuided");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808450();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b04;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBFireDriver");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_008084c6();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b08;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBRoam");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_0080853c();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b0c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBTakeCover");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_008085b2();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b10;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBTakeCoverInfantry");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808628();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b14;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBTakeCover3d");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_0080869e();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b18;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBBailOut")
  ;
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808714();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"BBChange");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_0080878a();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00ba3b20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBChangeLandingCraft");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808800();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  puVar2 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_00ba3b24;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BBChangeTeleport");
  puVar2 = (undefined4 *)FUN_00809d55(local_24);
  uVar3 = FUN_00808876();
  *puVar2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return local_28;
}


