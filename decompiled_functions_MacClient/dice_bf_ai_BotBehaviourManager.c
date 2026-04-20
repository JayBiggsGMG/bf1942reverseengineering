/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::BotBehaviourManager
 * Entry: 00719014
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::BotBehaviourManager() */

void __thiscall dice::bf::ai::BotBehaviourManager::BotBehaviourManager(BotBehaviourManager *this)

{
  __base_value_compare *p_Var1;
  undefined4 *puVar2;
  string asStack_f80 [12];
  string asStack_f74 [12];
  string asStack_f68 [12];
  string asStack_f5c [12];
  string asStack_f50 [12];
  string asStack_f44 [12];
  string asStack_f38 [12];
  string asStack_f2c [12];
  string asStack_f20 [12];
  string asStack_f14 [12];
  string asStack_f08 [12];
  string asStack_efc [12];
  string asStack_ef0 [12];
  string asStack_ee4 [12];
  string asStack_ed8 [12];
  string asStack_ecc [12];
  string asStack_ec0 [12];
  string asStack_eb4 [12];
  string asStack_ea8 [12];
  string asStack_e9c [12];
  string asStack_e90 [12];
  string asStack_e84 [12];
  string asStack_e78 [12];
  string asStack_e6c [12];
  string asStack_e60 [12];
  string asStack_e54 [12];
  string asStack_e48 [12];
  string asStack_e3c [12];
  string asStack_e30 [12];
  string asStack_e24 [12];
  string asStack_e18 [12];
  string asStack_e0c [12];
  string asStack_e00 [12];
  string asStack_df4 [12];
  string asStack_de8 [12];
  string asStack_ddc [12];
  string asStack_dd0 [12];
  string asStack_dc4 [12];
  string asStack_db8 [12];
  string asStack_dac [12];
  string asStack_da0 [12];
  string asStack_d94 [12];
  string asStack_d88 [12];
  string asStack_d7c [12];
  string asStack_d70 [12];
  string asStack_d64 [12];
  string asStack_d58 [12];
  string asStack_d4c [12];
  string asStack_d40 [12];
  string asStack_d34 [12];
  string asStack_d28 [12];
  string asStack_d1c [12];
  string asStack_d10 [12];
  string asStack_d04 [12];
  string asStack_cf8 [12];
  string asStack_cec [12];
  string asStack_ce0 [12];
  string asStack_cd4 [12];
  string asStack_cc8 [12];
  string asStack_cbc [12];
  string asStack_cb0 [12];
  string asStack_ca4 [12];
  string asStack_c98 [16];
  Debug aDStack_c88 [32];
  ostream aoStack_c68 [120];
  Debug aDStack_bf0 [32];
  ostream aoStack_bd0 [120];
  Debug aDStack_b58 [32];
  ostream aoStack_b38 [120];
  Debug aDStack_ac0 [32];
  ostream aoStack_aa0 [120];
  Debug aDStack_a28 [32];
  ostream aoStack_a08 [120];
  Debug aDStack_990 [32];
  ostream aoStack_970 [120];
  Debug aDStack_8f8 [32];
  ostream aoStack_8d8 [120];
  Debug aDStack_860 [32];
  ostream aoStack_840 [120];
  Debug aDStack_7c8 [32];
  ostream aoStack_7a8 [120];
  Debug aDStack_730 [32];
  ostream aoStack_710 [120];
  Debug aDStack_698 [32];
  ostream aoStack_678 [120];
  Debug aDStack_600 [32];
  ostream aoStack_5e0 [120];
  Debug aDStack_568 [32];
  ostream aoStack_548 [120];
  Debug aDStack_4d0 [32];
  ostream aoStack_4b0 [120];
  Debug aDStack_438 [32];
  ostream aoStack_418 [120];
  Debug aDStack_3a0 [32];
  ostream aoStack_380 [120];
  Debug aDStack_308 [32];
  ostream aoStack_2e8 [120];
  Debug aDStack_270 [32];
  ostream aoStack_250 [120];
  Debug aDStack_1d8 [32];
  ostream aoStack_1b8 [120];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR__BotBehaviourManager_00945850;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(BotBehaviourManager **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(BotBehaviourManager **)(this + 0x18) = this + 0x14;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(BotBehaviourManager **)(this + 0x24) = this + 0x20;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  m_instance = this;
  std::string::string(asStack_f80,"BBAvoid");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f80);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_e84,"");
    std::string::string(asStack_e78,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c88,4,asStack_e84,0,asStack_e78);
    std::operator<<(aoStack_c68,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c88);
    std::string::~string(asStack_e78);
    std::string::~string(asStack_e84);
  }
  else {
    *puVar2 = &PTR_LAB_00945844;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f80);
  std::string::string(asStack_f74,"BBMoveTo");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f74);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_e6c,"");
    std::string::string(asStack_e60,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_bf0,4,asStack_e6c,0,asStack_e60);
    std::operator<<(aoStack_bd0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_bf0);
    std::string::~string(asStack_e60);
    std::string::~string(asStack_e6c);
  }
  else {
    *puVar2 = &PTR_LAB_00945838;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f74);
  std::string::string(asStack_f68,"BBMoveToFixed");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f68);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_e54,"");
    std::string::string(asStack_e48,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b58,4,asStack_e54,0,asStack_e48);
    std::operator<<(aoStack_b38,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b58);
    std::string::~string(asStack_e48);
    std::string::~string(asStack_e54);
  }
  else {
    *puVar2 = &PTR_LAB_0094582c;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f68);
  std::string::string(asStack_f5c,"BBMedicAssist");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f5c);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_e3c,"");
    std::string::string(asStack_e30,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_ac0,4,asStack_e3c,0,asStack_e30);
    std::operator<<(aoStack_aa0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_ac0);
    std::string::~string(asStack_e30);
    std::string::~string(asStack_e3c);
  }
  else {
    *puVar2 = &PTR_LAB_009457d8;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f5c);
  std::string::string(asStack_f50,"BBIdle");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f50);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_e24,"");
    std::string::string(asStack_e18,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a28,4,asStack_e24,0,asStack_e18);
    std::operator<<(aoStack_a08,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a28);
    std::string::~string(asStack_e18);
    std::string::~string(asStack_e24);
  }
  else {
    *puVar2 = &PTR_LAB_00945814;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f50);
  std::string::string(asStack_f44,"BBScout");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f44);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_e0c,"");
    std::string::string(asStack_e00,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_990,4,asStack_e0c,0,asStack_e00);
    std::operator<<(aoStack_970,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_990);
    std::string::~string(asStack_e00);
    std::string::~string(asStack_e0c);
  }
  else {
    *puVar2 = &PTR_LAB_009457cc;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f44);
  std::string::string(asStack_f38,"BBFire");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f38);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_df4,"");
    std::string::string(asStack_de8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_8f8,4,asStack_df4,0,asStack_de8);
    std::operator<<(aoStack_8d8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_8f8);
    std::string::~string(asStack_de8);
    std::string::~string(asStack_df4);
  }
  else {
    *puVar2 = &PTR_LAB_009457c0;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f38);
  std::string::string(asStack_f2c,"BBFire3d");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f2c);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_ddc,"");
    std::string::string(asStack_dd0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_860,4,asStack_ddc,0,asStack_dd0);
    std::operator<<(aoStack_840,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_860);
    std::string::~string(asStack_dd0);
    std::string::~string(asStack_ddc);
  }
  else {
    *puVar2 = &PTR_LAB_00945790;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f2c);
  std::string::string(asStack_f20,"BBFireInfantery");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f20);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_dc4,"");
    std::string::string(asStack_db8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_7c8,4,asStack_dc4,0,asStack_db8);
    std::operator<<(aoStack_7a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_7c8);
    std::string::~string(asStack_db8);
    std::string::~string(asStack_dc4);
  }
  else {
    *puVar2 = &PTR_LAB_00945784;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f20);
  std::string::string(asStack_f14,"BBFireUnarmed");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f14);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_dac,"");
    std::string::string(asStack_da0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_730,4,asStack_dac,0,asStack_da0);
    std::operator<<(aoStack_710,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_730);
    std::string::~string(asStack_da0);
    std::string::~string(asStack_dac);
  }
  else {
    *puVar2 = &PTR_LAB_00945820;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f14);
  std::string::string(asStack_f08,"BBFireLargeBore");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_f08);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d94,"");
    std::string::string(asStack_d88,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_698,4,asStack_d94,0,asStack_d88);
    std::operator<<(aoStack_678,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_698);
    std::string::~string(asStack_d88);
    std::string::~string(asStack_d94);
  }
  else {
    *puVar2 = &PTR_LAB_009457b4;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_f08);
  std::string::string(asStack_efc,"BBFireGuided");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_efc);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d7c,"");
    std::string::string(asStack_d70,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_600,4,asStack_d7c,0,asStack_d70);
    std::operator<<(aoStack_5e0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_600);
    std::string::~string(asStack_d70);
    std::string::~string(asStack_d7c);
  }
  else {
    *puVar2 = &PTR_LAB_009457a8;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_efc);
  std::string::string(asStack_ef0,"BBFireDriver");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_ef0);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d64,"");
    std::string::string(asStack_d58,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_568,4,asStack_d64,0,asStack_d58);
    std::operator<<(aoStack_548,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_568);
    std::string::~string(asStack_d58);
    std::string::~string(asStack_d64);
  }
  else {
    *puVar2 = &PTR_LAB_0094579c;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_ef0);
  std::string::string(asStack_ee4,"BBRoam");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_ee4);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d4c,"");
    std::string::string(asStack_d40,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4d0,4,asStack_d4c,0,asStack_d40);
    std::operator<<(aoStack_4b0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_4d0);
    std::string::~string(asStack_d40);
    std::string::~string(asStack_d4c);
  }
  else {
    *puVar2 = &PTR_LAB_00945778;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_ee4);
  std::string::string(asStack_ed8,"BBTakeCover");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_ed8);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d34,"");
    std::string::string(asStack_d28,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_438,4,asStack_d34,0,asStack_d28);
    std::operator<<(aoStack_418,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_438);
    std::string::~string(asStack_d28);
    std::string::~string(asStack_d34);
  }
  else {
    *puVar2 = &PTR_LAB_0094576c;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_ed8);
  std::string::string(asStack_ecc,"BBTakeCoverInfantry");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_ecc);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d1c,"");
    std::string::string(asStack_d10,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3a0,4,asStack_d1c,0,asStack_d10);
    std::operator<<(aoStack_380,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_3a0);
    std::string::~string(asStack_d10);
    std::string::~string(asStack_d1c);
  }
  else {
    *puVar2 = &PTR_LAB_00945760;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_ecc);
  std::string::string(asStack_ec0,"BBTakeCover3d");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_ec0);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_d04,"");
    std::string::string(asStack_cf8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_308,4,asStack_d04,0,asStack_cf8);
    std::operator<<(aoStack_2e8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_308);
    std::string::~string(asStack_cf8);
    std::string::~string(asStack_d04);
  }
  else {
    *puVar2 = &PTR_LAB_00945754;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_ec0);
  std::string::string(asStack_eb4,"BBBailOut");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_eb4);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_cec,"");
    std::string::string(asStack_ce0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_270,4,asStack_cec,0,asStack_ce0);
    std::operator<<(aoStack_250,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_270);
    std::string::~string(asStack_ce0);
    std::string::~string(asStack_cec);
  }
  else {
    *puVar2 = &PTR_LAB_00945808;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_eb4);
  std::string::string(asStack_ea8,"BBChange");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_ea8);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_cd4,"");
    std::string::string(asStack_cc8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_cd4,0,asStack_cc8);
    std::operator<<(aoStack_1b8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_cc8);
    std::string::~string(asStack_cd4);
  }
  else {
    *puVar2 = &PTR_LAB_009457fc;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_ea8);
  std::string::string(asStack_e9c,"BBChangeLandingCraft");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_e9c);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_cbc,"");
    std::string::string(asStack_cb0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_cbc,0,asStack_cb0);
    std::operator<<(aoStack_120,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_cb0);
    std::string::~string(asStack_cbc);
  }
  else {
    *puVar2 = &PTR_LAB_009457f0;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_e9c);
  std::string::string(asStack_e90,"BBChangeTeleport");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 4),asStack_e90);
  puVar2 = operator_new(4);
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(asStack_ca4,"");
    std::string::string(asStack_c98,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_ca4,0,asStack_c98);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_c98);
    std::string::~string(asStack_ca4);
  }
  else {
    *puVar2 = &PTR_LAB_009457e4;
  }
  *(undefined4 **)(p_Var1 + 0xc) = puVar2;
  std::string::~string(asStack_e90);
  return;
}


