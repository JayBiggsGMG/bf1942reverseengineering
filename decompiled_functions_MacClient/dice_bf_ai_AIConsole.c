/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::AIConsole
 * Entry: 0070a510
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::AIConsole() */

void __thiscall dice::bf::ai::AIConsole::AIConsole(AIConsole *this)

{
  EntryTankMoveTo *this_00;
  __base_value_compare *p_Var1;
  EntryTankMoveToObject *this_01;
  EntryTankMoveToDirection *this_02;
  EntryTankResetControls *this_03;
  EntryTankTurnTo *this_04;
  EntryCarMoveTo *this_05;
  EntryCarMoveToDirection *this_06;
  EntryCarMoveToObject *this_07;
  EntryCarResetControls *this_08;
  EntryPlaneMoveTo *this_09;
  EntryPlaneMoveToDirection *this_10;
  EntryPlaneMoveToObject *this_11;
  EntryPlaneAimAt *this_12;
  EntryPlaneResetControls *pEVar2;
  EntryBoatMoveTo *this_13;
  EntryBoatMoveToObject *this_14;
  EntryBoatMoveToDirection *this_15;
  EntryBoatResetControls *this_16;
  EntryInfanteryMoveTo *this_17;
  EntryInfanteryMoveToObject *this_18;
  EntryInfanteryMoveToDirection *this_19;
  EntryInfanteryResetControls *this_20;
  EntryTrigger *this_21;
  EntryTriggerContinously *this_22;
  EntryKeyTurretAimAt *this_23;
  EntryMouseTurretAimAt *this_24;
  EntryMouseTurretLookAt *this_25;
  EntrySense *this_26;
  EntrySoldierPose *this_27;
  EntryMoveToLight *this_28;
  EntryMoveToLightSoldier *this_29;
  EntryMoveToMedium *this_30;
  EntryMoveToMediumBoat *this_31;
  EntryMoveToMediumSoldier *this_32;
  EntryMoveToObjectMedium *this_33;
  EntryMoveToObjectMediumBoat *this_34;
  EntryMoveToObjectMediumSoldier *this_35;
  EntryInfoWrapper *this_36;
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  *(undefined ***)this = &PTR__AIConsole_00945450;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(AIConsole **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(AIConsole **)(this + 0x18) = this + 0x14;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(AIConsole **)(this + 0x28) = this + 0x24;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(AIConsole **)(this + 0x34) = this + 0x30;
  m_instance = this;
  std::string::string(asStack_1f0,"TankMoveTo");
  this_00 = operator_new(4);
  if (this_00 != (EntryTankMoveTo *)0x0) {
    EntryTankMoveTo::EntryTankMoveTo(this_00);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1f0);
  *(EntryTankMoveTo **)(p_Var1 + 0xc) = this_00;
  std::string::~string(asStack_1f0);
  std::string::string(asStack_1e4,"TankMoveToObject");
  this_01 = operator_new(4);
  if (this_01 != (EntryTankMoveToObject *)0x0) {
    EntryTankMoveToObject::EntryTankMoveToObject(this_01);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1e4);
  *(EntryTankMoveToObject **)(p_Var1 + 0xc) = this_01;
  std::string::~string(asStack_1e4);
  std::string::string(asStack_1d8,"TankMoveToDirection");
  this_02 = operator_new(4);
  if (this_02 != (EntryTankMoveToDirection *)0x0) {
    EntryTankMoveToDirection::EntryTankMoveToDirection(this_02);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1d8);
  *(EntryTankMoveToDirection **)(p_Var1 + 0xc) = this_02;
  std::string::~string(asStack_1d8);
  std::string::string(asStack_1cc,"TankResetControls");
  this_03 = operator_new(4);
  if (this_03 != (EntryTankResetControls *)0x0) {
    EntryTankResetControls::EntryTankResetControls(this_03);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1cc);
  *(EntryTankResetControls **)(p_Var1 + 0xc) = this_03;
  std::string::~string(asStack_1cc);
  std::string::string(asStack_1c0,"TankTurnTo");
  this_04 = operator_new(4);
  if (this_04 != (EntryTankTurnTo *)0x0) {
    EntryTankTurnTo::EntryTankTurnTo(this_04);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1c0);
  *(EntryTankTurnTo **)(p_Var1 + 0xc) = this_04;
  std::string::~string(asStack_1c0);
  std::string::string(asStack_1b4,"CarMoveTo");
  this_05 = operator_new(4);
  if (this_05 != (EntryCarMoveTo *)0x0) {
    EntryCarMoveTo::EntryCarMoveTo(this_05);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1b4);
  *(EntryCarMoveTo **)(p_Var1 + 0xc) = this_05;
  std::string::~string(asStack_1b4);
  std::string::string(asStack_1a8,"CarMoveToDirection");
  this_06 = operator_new(4);
  if (this_06 != (EntryCarMoveToDirection *)0x0) {
    EntryCarMoveToDirection::EntryCarMoveToDirection(this_06);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_1a8);
  *(EntryCarMoveToDirection **)(p_Var1 + 0xc) = this_06;
  std::string::~string(asStack_1a8);
  std::string::string(asStack_19c,"CarMoveToObject");
  this_07 = operator_new(4);
  if (this_07 != (EntryCarMoveToObject *)0x0) {
    EntryCarMoveToObject::EntryCarMoveToObject(this_07);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_19c);
  *(EntryCarMoveToObject **)(p_Var1 + 0xc) = this_07;
  std::string::~string(asStack_19c);
  std::string::string(asStack_190,"CarResetControls");
  this_08 = operator_new(4);
  if (this_08 != (EntryCarResetControls *)0x0) {
    EntryCarResetControls::EntryCarResetControls(this_08);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_190);
  *(EntryCarResetControls **)(p_Var1 + 0xc) = this_08;
  std::string::~string(asStack_190);
  std::string::string(asStack_184,"PlaneMoveTo");
  this_09 = operator_new(4);
  if (this_09 != (EntryPlaneMoveTo *)0x0) {
    EntryPlaneMoveTo::EntryPlaneMoveTo(this_09);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_184);
  *(EntryPlaneMoveTo **)(p_Var1 + 0xc) = this_09;
  std::string::~string(asStack_184);
  std::string::string(asStack_178,"PlaneMoveToDirection");
  this_10 = operator_new(4);
  if (this_10 != (EntryPlaneMoveToDirection *)0x0) {
    EntryPlaneMoveToDirection::EntryPlaneMoveToDirection(this_10);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_178);
  *(EntryPlaneMoveToDirection **)(p_Var1 + 0xc) = this_10;
  std::string::~string(asStack_178);
  std::string::string(asStack_16c,"PlaneMoveToObject");
  this_11 = operator_new(4);
  if (this_11 != (EntryPlaneMoveToObject *)0x0) {
    EntryPlaneMoveToObject::EntryPlaneMoveToObject(this_11);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_16c);
  *(EntryPlaneMoveToObject **)(p_Var1 + 0xc) = this_11;
  std::string::~string(asStack_16c);
  std::string::string(asStack_160,"PlaneAimAt");
  this_12 = operator_new(4);
  if (this_12 != (EntryPlaneAimAt *)0x0) {
    EntryPlaneAimAt::EntryPlaneAimAt(this_12);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_160);
  *(EntryPlaneAimAt **)(p_Var1 + 0xc) = this_12;
  std::string::~string(asStack_160);
  std::string::string(asStack_154,"PlaneResetControls");
  pEVar2 = operator_new(4);
  if (pEVar2 != (EntryPlaneResetControls *)0x0) {
    EntryPlaneResetControls::EntryPlaneResetControls(pEVar2);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_154);
  *(EntryPlaneResetControls **)(p_Var1 + 0xc) = pEVar2;
  std::string::~string(asStack_154);
  std::string::string(asStack_148,"PlaneRoll");
  pEVar2 = operator_new(4);
  if (pEVar2 != (EntryPlaneResetControls *)0x0) {
    EntryPlaneResetControls::EntryPlaneResetControls(pEVar2);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_148);
  *(EntryPlaneResetControls **)(p_Var1 + 0xc) = pEVar2;
  std::string::~string(asStack_148);
  std::string::string(asStack_13c,"BoatMoveTo");
  this_13 = operator_new(4);
  if (this_13 != (EntryBoatMoveTo *)0x0) {
    EntryBoatMoveTo::EntryBoatMoveTo(this_13);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_13c);
  *(EntryBoatMoveTo **)(p_Var1 + 0xc) = this_13;
  std::string::~string(asStack_13c);
  std::string::string(asStack_130,"BoatMoveToObject");
  this_14 = operator_new(4);
  if (this_14 != (EntryBoatMoveToObject *)0x0) {
    EntryBoatMoveToObject::EntryBoatMoveToObject(this_14);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_130);
  *(EntryBoatMoveToObject **)(p_Var1 + 0xc) = this_14;
  std::string::~string(asStack_130);
  std::string::string(asStack_124,"BoatMoveToDirection");
  this_15 = operator_new(4);
  if (this_15 != (EntryBoatMoveToDirection *)0x0) {
    EntryBoatMoveToDirection::EntryBoatMoveToDirection(this_15);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_124);
  *(EntryBoatMoveToDirection **)(p_Var1 + 0xc) = this_15;
  std::string::~string(asStack_124);
  std::string::string(asStack_118,"BoatResetControls");
  this_16 = operator_new(4);
  if (this_16 != (EntryBoatResetControls *)0x0) {
    EntryBoatResetControls::EntryBoatResetControls(this_16);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_118);
  *(EntryBoatResetControls **)(p_Var1 + 0xc) = this_16;
  std::string::~string(asStack_118);
  std::string::string(asStack_10c,"InfanteryMoveTo");
  this_17 = operator_new(4);
  if (this_17 != (EntryInfanteryMoveTo *)0x0) {
    EntryInfanteryMoveTo::EntryInfanteryMoveTo(this_17);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_10c);
  *(EntryInfanteryMoveTo **)(p_Var1 + 0xc) = this_17;
  std::string::~string(asStack_10c);
  std::string::string(asStack_100,"InfanteryMoveToObject");
  this_18 = operator_new(4);
  if (this_18 != (EntryInfanteryMoveToObject *)0x0) {
    EntryInfanteryMoveToObject::EntryInfanteryMoveToObject(this_18);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_100);
  *(EntryInfanteryMoveToObject **)(p_Var1 + 0xc) = this_18;
  std::string::~string(asStack_100);
  std::string::string(asStack_f4,"InfanteryMoveToDirection");
  this_19 = operator_new(4);
  if (this_19 != (EntryInfanteryMoveToDirection *)0x0) {
    EntryInfanteryMoveToDirection::EntryInfanteryMoveToDirection(this_19);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_f4);
  *(EntryInfanteryMoveToDirection **)(p_Var1 + 0xc) = this_19;
  std::string::~string(asStack_f4);
  std::string::string(asStack_e8,"InfanteryResetControls");
  this_20 = operator_new(4);
  if (this_20 != (EntryInfanteryResetControls *)0x0) {
    EntryInfanteryResetControls::EntryInfanteryResetControls(this_20);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_e8);
  *(EntryInfanteryResetControls **)(p_Var1 + 0xc) = this_20;
  std::string::~string(asStack_e8);
  std::string::string(asStack_dc,"Trigger");
  this_21 = operator_new(4);
  if (this_21 != (EntryTrigger *)0x0) {
    EntryTrigger::EntryTrigger(this_21);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_dc);
  *(EntryTrigger **)(p_Var1 + 0xc) = this_21;
  std::string::~string(asStack_dc);
  std::string::string(asStack_d0,"TriggerContinously");
  this_22 = operator_new(4);
  if (this_22 != (EntryTriggerContinously *)0x0) {
    EntryTriggerContinously::EntryTriggerContinously(this_22);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_d0);
  *(EntryTriggerContinously **)(p_Var1 + 0xc) = this_22;
  std::string::~string(asStack_d0);
  std::string::string(asStack_c4,"KeyTurretAimAt");
  this_23 = operator_new(4);
  if (this_23 != (EntryKeyTurretAimAt *)0x0) {
    EntryKeyTurretAimAt::EntryKeyTurretAimAt(this_23);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_c4);
  *(EntryKeyTurretAimAt **)(p_Var1 + 0xc) = this_23;
  std::string::~string(asStack_c4);
  std::string::string(asStack_b8,"MouseTurretAimAt");
  this_24 = operator_new(4);
  if (this_24 != (EntryMouseTurretAimAt *)0x0) {
    EntryMouseTurretAimAt::EntryMouseTurretAimAt(this_24);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_b8);
  *(EntryMouseTurretAimAt **)(p_Var1 + 0xc) = this_24;
  std::string::~string(asStack_b8);
  std::string::string(asStack_ac,"MouseTurretLookAt");
  this_25 = operator_new(4);
  if (this_25 != (EntryMouseTurretLookAt *)0x0) {
    EntryMouseTurretLookAt::EntryMouseTurretLookAt(this_25);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_ac);
  *(EntryMouseTurretLookAt **)(p_Var1 + 0xc) = this_25;
  std::string::~string(asStack_ac);
  std::string::string(asStack_a0,"Sense");
  this_26 = operator_new(4);
  if (this_26 != (EntrySense *)0x0) {
    EntrySense::EntrySense(this_26);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_a0);
  *(EntrySense **)(p_Var1 + 0xc) = this_26;
  std::string::~string(asStack_a0);
  std::string::string(asStack_94,"SoldierPose");
  this_27 = operator_new(4);
  if (this_27 != (EntrySoldierPose *)0x0) {
    EntrySoldierPose::EntrySoldierPose(this_27);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_94);
  *(EntrySoldierPose **)(p_Var1 + 0xc) = this_27;
  std::string::~string(asStack_94);
  std::string::string(asStack_88,"MoveToLight");
  this_28 = operator_new(4);
  if (this_28 != (EntryMoveToLight *)0x0) {
    EntryMoveToLight::EntryMoveToLight(this_28);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_88);
  *(EntryMoveToLight **)(p_Var1 + 0xc) = this_28;
  std::string::~string(asStack_88);
  std::string::string(asStack_7c,"MoveToLightSoldier");
  this_29 = operator_new(4);
  if (this_29 != (EntryMoveToLightSoldier *)0x0) {
    EntryMoveToLightSoldier::EntryMoveToLightSoldier(this_29);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_7c);
  *(EntryMoveToLightSoldier **)(p_Var1 + 0xc) = this_29;
  std::string::~string(asStack_7c);
  std::string::string(asStack_70,"MoveToMedium");
  this_30 = operator_new(4);
  if (this_30 != (EntryMoveToMedium *)0x0) {
    EntryMoveToMedium::EntryMoveToMedium(this_30);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_70);
  *(EntryMoveToMedium **)(p_Var1 + 0xc) = this_30;
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"MoveToMediumBoat");
  this_31 = operator_new(4);
  if (this_31 != (EntryMoveToMediumBoat *)0x0) {
    EntryMoveToMediumBoat::EntryMoveToMediumBoat(this_31);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_64);
  *(EntryMoveToMediumBoat **)(p_Var1 + 0xc) = this_31;
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"MoveToMediumSoldier");
  this_32 = operator_new(4);
  if (this_32 != (EntryMoveToMediumSoldier *)0x0) {
    EntryMoveToMediumSoldier::EntryMoveToMediumSoldier(this_32);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_58);
  *(EntryMoveToMediumSoldier **)(p_Var1 + 0xc) = this_32;
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"MoveToObjectMedium");
  this_33 = operator_new(4);
  if (this_33 != (EntryMoveToObjectMedium *)0x0) {
    EntryMoveToObjectMedium::EntryMoveToObjectMedium(this_33);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_4c);
  *(EntryMoveToObjectMedium **)(p_Var1 + 0xc) = this_33;
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"MoveToObjectMediumBoat");
  this_34 = operator_new(4);
  if (this_34 != (EntryMoveToObjectMediumBoat *)0x0) {
    EntryMoveToObjectMediumBoat::EntryMoveToObjectMediumBoat(this_34);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_40);
  *(EntryMoveToObjectMediumBoat **)(p_Var1 + 0xc) = this_34;
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"MoveToObjectMediumSoldier");
  this_35 = operator_new(4);
  if (this_35 != (EntryMoveToObjectMediumSoldier *)0x0) {
    EntryMoveToObjectMediumSoldier::EntryMoveToObjectMediumSoldier(this_35);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_34);
  *(EntryMoveToObjectMediumSoldier **)(p_Var1 + 0xc) = this_35;
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"InfoWrapper");
  this_36 = operator_new(4);
  if (this_36 != (EntryInfoWrapper *)0x0) {
    EntryInfoWrapper::EntryInfoWrapper(this_36);
  }
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::find_or_insert<std::string,unsigned_long>
                     ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                       *)(this + 0x20),asStack_28);
  *(EntryInfoWrapper **)(p_Var1 + 0xc) = this_36;
  std::string::~string(asStack_28);
  *(AIConsole **)(this + 0x1c) = this + 0x14;
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}


