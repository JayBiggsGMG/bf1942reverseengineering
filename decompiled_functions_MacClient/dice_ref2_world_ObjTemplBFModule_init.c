/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBFModule::init
 * Entry: 000f411c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBFModule::init() */

undefined8 dice::ref2::world::ObjTemplBFModule::init(void)

{
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  string asStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  Projectile::initMemory();
  ObjectiveManager::init();
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_0099d450);
  std::string::string(asStack_350,"AnimatedBundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x949c,asStack_350);
  std::string::~string(asStack_350);
  std::string::string(asStack_344,"Item");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9492,asStack_344);
  std::string::~string(asStack_344);
  std::string::string(asStack_338,"Kit");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9496,asStack_338);
  std::string::~string(asStack_338);
  std::string::string(asStack_32c,"BFSoldier");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9493,asStack_32c);
  std::string::~string(asStack_32c);
  std::string::string(asStack_320,"FireArms");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9494,asStack_320);
  std::string::~string(asStack_320);
  std::string::string(asStack_314,"HandFireArms");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9497,asStack_314);
  std::string::~string(asStack_314);
  std::string::string(asStack_308,"Projectile");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9495,asStack_308);
  std::string::~string(asStack_308);
  std::string::string(asStack_2fc,"FireArmsBundle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x9499,asStack_2fc);
  std::string::~string(asStack_2fc);
  std::string::string(asStack_2f0,"Flag");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x949a,asStack_2f0);
  std::string::~string(asStack_2f0);
  std::string::string(asStack_2e4,"FlagBase");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a2,asStack_2e4);
  std::string::~string(asStack_2e4);
  std::string::string(asStack_2d8,"ObjectSpawner");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a1,asStack_2d8);
  std::string::~string(asStack_2d8);
  std::string::string(asStack_2cc,"PlayerControlObject");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,&DAT_0000c4c2,asStack_2cc);
  std::string::~string(asStack_2cc);
  std::string::string(asStack_2c0,"SeatObject");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,&DAT_0000c4c6,asStack_2c0);
  std::string::~string(asStack_2c0);
  std::string::string(asStack_2b4,"KitPart");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a3,asStack_2b4);
  std::string::~string(asStack_2b4);
  std::string::string(asStack_2a8,"ActiveKitPart");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94bc,asStack_2a8);
  std::string::~string(asStack_2a8);
  std::string::string(asStack_29c,"SupplyDepot");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a4,asStack_29c);
  std::string::~string(asStack_29c);
  std::string::string(asStack_290,"ControlPoint");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94a5,asStack_290);
  std::string::~string(asStack_290);
  std::string::string(asStack_284,"SonarObject");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,&DAT_0000c4c9,asStack_284);
  std::string::~string(asStack_284);
  std::string::string(asStack_278,"Obstacle");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94af,asStack_278);
  std::string::~string(asStack_278);
  std::string::string(asStack_26c,"AreaObject");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94b3,asStack_26c);
  std::string::~string(asStack_26c);
  std::string::string(asStack_260,"DestroyTargetObjectiveTemplate");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94b6,asStack_260);
  std::string::~string(asStack_260);
  std::string::string(asStack_254,"ANDCompositeObjectiveTemplate");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94b8,asStack_254);
  std::string::~string(asStack_254);
  std::string::string(asStack_248,"TimerObjectiveTemplate");
  (**(code **)(*objectTemplateManager + 0xc))(objectTemplateManager,0x94bb,asStack_248);
  std::string::~string(asStack_248);
  std::string::string(asStack_23c,"c_True");
  addConstantHelper(asStack_23c,1);
  std::string::~string(asStack_23c);
  std::string::string(asStack_230,"c_False");
  addConstantHelper(asStack_230,0);
  std::string::~string(asStack_230);
  std::string::string(asStack_224,"c_BfSoldierStanding");
  addConstantHelper(asStack_224,0);
  std::string::~string(asStack_224);
  std::string::string(asStack_218,"c_BfSoldierCrouching");
  addConstantHelper(asStack_218,1);
  std::string::~string(asStack_218);
  std::string::string(asStack_20c,"c_BfSoldierLying");
  addConstantHelper(asStack_20c,2);
  std::string::~string(asStack_20c);
  std::string::string(asStack_200,"c_SstStand");
  addConstantHelper(asStack_200,1);
  std::string::~string(asStack_200);
  std::string::string(asStack_1f4,"c_SstWalk");
  addConstantHelper(asStack_1f4,2);
  std::string::~string(asStack_1f4);
  std::string::string(asStack_1e8,"c_SstRun");
  addConstantHelper(asStack_1e8,3);
  std::string::~string(asStack_1e8);
  std::string::string(asStack_1dc,"c_SstJump");
  addConstantHelper(asStack_1dc,4);
  std::string::~string(asStack_1dc);
  std::string::string(asStack_1d0,"c_SstToCrouch");
  addConstantHelper(asStack_1d0,6);
  std::string::~string(asStack_1d0);
  std::string::string(asStack_1c4,"c_SstFromCrouch");
  addConstantHelper(asStack_1c4,7);
  std::string::~string(asStack_1c4);
  std::string::string(asStack_1b8,"c_SstCrouchMove");
  addConstantHelper(asStack_1b8,8);
  std::string::~string(asStack_1b8);
  std::string::string(asStack_1ac,"c_SstToCrawl");
  addConstantHelper(asStack_1ac,9);
  std::string::~string(asStack_1ac);
  std::string::string(asStack_1a0,"c_SstStandUp");
  addConstantHelper(asStack_1a0,10);
  std::string::~string(asStack_1a0);
  std::string::string(asStack_194,"c_SstCrawlMove");
  addConstantHelper(asStack_194,0xb);
  std::string::~string(asStack_194);
  std::string::string(asStack_188,"c_SstToSwim");
  addConstantHelper(asStack_188,0xc);
  std::string::~string(asStack_188);
  std::string::string(asStack_17c,"c_SstSwim");
  addConstantHelper(asStack_17c,0xd);
  std::string::~string(asStack_17c);
  std::string::string(asStack_170,"c_SstSwimStand");
  addConstantHelper(asStack_170,0xe);
  std::string::~string(asStack_170);
  std::string::string(asStack_164,"c_SstFromSwim");
  addConstantHelper(asStack_164,0xf);
  std::string::~string(asStack_164);
  std::string::string(asStack_158,"c_SstHitDamage");
  addConstantHelper(asStack_158,0x13);
  std::string::~string(asStack_158);
  std::string::string(asStack_14c,"c_SstKilled");
  addConstantHelper(asStack_14c,0x15);
  std::string::~string(asStack_14c);
  std::string::string(asStack_140,"c_SstHealedByMedic");
  addConstantHelper(asStack_140,0x16);
  std::string::~string(asStack_140);
  std::string::string(asStack_134,"c_SstClimbLadder");
  addConstantHelper(asStack_134,0x17);
  std::string::~string(asStack_134);
  std::string::string(asStack_128,"c_SstOpenParachute");
  addConstantHelper(asStack_128,0x10);
  std::string::~string(asStack_128);
  std::string::string(asStack_11c,"c_SstFallingHigh");
  addConstantHelper(asStack_11c,0x11);
  std::string::~string(asStack_11c);
  std::string::string(asStack_110,"c_SstParachuteLand");
  addConstantHelper(asStack_110,0x12);
  std::string::~string(asStack_110);
  std::string::string(asStack_104,"c_AsmHideWeapon");
  addConstantHelper(asStack_104,2);
  std::string::~string(asStack_104);
  std::string::string(asStack_f8,"c_AsmLockFreeLook");
  addConstantHelper(asStack_f8,4);
  std::string::~string(asStack_f8);
  std::string::string(asStack_ec,"c_AsmIsSwimming");
  addConstantHelper(asStack_ec,8);
  std::string::~string(asStack_ec);
  std::string::string(asStack_e0,"c_AsmIsClimbing");
  addConstantHelper(asStack_e0,0x10);
  std::string::~string(asStack_e0);
  std::string::string(asStack_d4,"c_AsmIsCrouching");
  addConstantHelper(asStack_d4,0x20);
  std::string::~string(asStack_d4);
  std::string::string(asStack_c8,"c_AsmIsLying");
  addConstantHelper(asStack_c8,0x40);
  std::string::~string(asStack_c8);
  std::string::string(asStack_bc,"c_AsmLooping");
  addConstantHelper(asStack_bc,1);
  std::string::~string(asStack_bc);
  std::string::string(asStack_b0,"c_AsmPlayLooping");
  addConstantHelper(asStack_b0,1);
  std::string::~string(asStack_b0);
  std::string::string(asStack_a4,"c_AsmPlayOnce");
  addConstantHelper(asStack_a4,0);
  std::string::~string(asStack_a4);
  std::string::string(asStack_98,"c_AsmFaceState");
  addConstantHelper(asStack_98,0);
  std::string::~string(asStack_98);
  std::string::string(asStack_8c,"c_AsmWeaponState");
  addConstantHelper(asStack_8c,1);
  std::string::~string(asStack_8c);
  std::string::string(asStack_80,"c_SeatShowHalfBodySoldier");
  addConstantHelper(asStack_80,1);
  std::string::~string(asStack_80);
  std::string::string(asStack_74,"c_SeatShowFullBodySoldier");
  addConstantHelper(asStack_74,2);
  std::string::~string(asStack_74);
  std::string::string(asStack_68,"c_SeatShowHeadOfSoldier");
  addConstantHelper(asStack_68,4);
  std::string::~string(asStack_68);
  std::string::string(asStack_5c,"c_SeatShowStandingSoldier");
  addConstantHelper(asStack_5c,0x10);
  std::string::~string(asStack_5c);
  std::string::string(asStack_50,"c_SeatIsOutside");
  addConstantHelper(asStack_50,8);
  std::string::~string(asStack_50);
  std::string::string(asStack_44,"c_CGLandscape");
  addConstantHelper(asStack_44,1);
  std::string::~string(asStack_44);
  std::string::string(asStack_38,"c_CGStaticObjects");
  addConstantHelper(asStack_38,2);
  std::string::~string(asStack_38);
  std::string::string(asStack_2c,"c_CGLadders");
  addConstantHelper(asStack_2c,4);
  std::string::~string(asStack_2c);
  std::string::string(asStack_20,"c_CGProjectiles");
  addConstantHelper(asStack_20,8);
  std::string::~string(asStack_20);
  return 1;
}


