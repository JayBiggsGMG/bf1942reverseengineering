# Confirmed BF1942 Decompiled Function Findings

This catalog is generated from `symbols/seeds/library_seed.json`. It contains only function links whose semantic symbol is `confirmed` and whose link is `accepted`.

- Function instances: 274
- Semantic symbols: 194
- Evidence records: 294

| Build | Address | Decompiled name | Confirmed identity | Confidence | Source |
|---|---:|---|---|---:|---|
| linux_server | 0x0805c720 | setTeam | dice::bf::BFPlayer::setTeam(int) | 1.00 | decompiled_functions_bf42linuxServer/setTeam.c |
| linux_server | 0x0814f550 | dice::bf::PlayerActionManager::processReceivedPacket | dice::bf::PlayerActionManager::processReceivedPacket | 1.00 | decompiled_functions_bf42linuxServer/processReceivedPacket_0814F550.c |
| linux_server | 0x0814f7c0 | dice::bf::PlayerAction::writeToStream | dice::bf::PlayerAction::writeToStream | 1.00 | decompiled_functions_bf42linuxServer/writeToStream.c |
| linux_server | 0x0827ace0 | dice::ref2::world::BFSoldier::handlePlayerInput | dice::ref2::world::BFSoldier::handlePlayerInput | 1.00 | decompiled_functions_bf42linuxServer/handlePlayerInput_0827ACE0.c |
| mac_client | 0x0006628c | dice::ref2::world::BFSoldierNetworkable::predict | dice::ref2::world::BFSoldierNetworkable::predict | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldierNetworkable_predict.c |
| mac_client | 0x000c4770 | dice::ref2::world::AnimatedBundle::AnimatedBundle | dice::ref2::world::AnimatedBundle::AnimatedBundle | 1.00 | decompiled_functions_MacClient/dice_ref2_world_AnimatedBundle.c |
| mac_client | 0x000c560c | dice::ref2::world::AnimatedBundle::setRelativeBoneTransform | dice::ref2::world::AnimatedBundle::setRelativeBoneTransform | 1.00 | decompiled_functions_MacClient/dice_ref2_world_AnimatedBundle_setRelativeBoneTransform.c |
| mac_client | 0x000c56e4 | dice::ref2::world::AnimatedBundle::handleVisualUpdate | dice::ref2::world::AnimatedBundle::handleVisualUpdate | 1.00 | decompiled_functions_MacClient/dice_ref2_world_AnimatedBundle_handleVisualUpdate.c |
| mac_client | 0x000c5874 | dice::ref2::world::AnimatedBundle::updateIk | dice::ref2::world::AnimatedBundle::updateIk | 1.00 | decompiled_functions_MacClient/dice_ref2_world_AnimatedBundle_updateIk.c |
| mac_client | 0x000c8bc4 | dice::ref2::world::AnimatedBundleTemplate::addSkeletonIK | dice::ref2::world::AnimatedBundleTemplate::addSkeletonIK | 1.00 | decompiled_functions_MacClient/ZN4dice4ref25world22AnimatedBundleTemplate13addSkeletonIKERKSsRKNS0_4Vec3ES8.c |
| mac_client | 0x000cb7d0 | dice::ref2::world::BFSoldier::BFSoldier | dice::ref2::world::BFSoldier::BFSoldier | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier.c |
| mac_client | 0x000cd080 | dice::ref2::world::BFSoldier::setFirstPerson | dice::ref2::world::BFSoldier::setFirstPerson | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_setFirstPerson.c |
| mac_client | 0x000cdef0 | dice::ref2::world::BFSoldier::getLevelOfDetail | dice::ref2::world::BFSoldier::getLevelOfDetail | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_getLevelOfDetail.c |
| mac_client | 0x000ce644 | dice::ref2::world::BFSoldier::updateAnimations | dice::ref2::world::BFSoldier::updateAnimations | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_updateAnimations.c |
| mac_client | 0x000d3aa0 | dice::ref2::world::BFSoldier::updateVisibleSets | dice::ref2::world::BFSoldier::updateVisibleSets | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_updateVisibleSets.c |
| mac_client | 0x000dbf3c | dice::ref2::world::BFSoldier::addPart | dice::ref2::world::BFSoldier::addPart | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_addPart.c |
| mac_client | 0x000dd0c4 | dice::ref2::world::BFSoldierTemplate::init | dice::ref2::world::BFSoldierTemplate::init | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldierTemplate_init.c |
| mac_client | 0x000de0d0 | dice::ref2::world::BFSoldierTemplate::bindToSkeletonPart | dice::ref2::world::BFSoldierTemplate::bindToSkeletonPart | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldierTemplate_bindToSkeletonPart.c |
| mac_client | 0x000de1d8 | dice::ref2::world::BFSoldierTemplate::createSkeleton | dice::ref2::world::BFSoldierTemplate::createSkeleton | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldierTemplate_createSkeleton.c |
| mac_client | 0x000de2d0 | dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart | dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldierTemplate_setIsFirstPersonPart.c |
| mac_client | 0x000de300 | dice::ref2::world::BFSoldierTemplate::getActivePartInfo | dice::ref2::world::BFSoldierTemplate::getActivePartInfo | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldierTemplate_getActivePartInfo.c |
| mac_client | 0x000df270 | dice::ref2::world::BFSoldier::getPose | dice::ref2::world::BFSoldier::getPose | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_getPose.c |
| mac_client | 0x000df2b4 | dice::ref2::world::BFSoldier::getPoseCameraPosition | dice::ref2::world::BFSoldier::getPoseCameraPosition | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_getPoseCameraPosition.c |
| mac_client | 0x000df338 | dice::ref2::world::BFSoldier::updateCameraShake | BFSoldier::updateCameraShake | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_updateCameraShake.c |
| mac_client | 0x000df74c | dice::ref2::world::BFSoldier::setStateBits | dice::ref2::world::BFSoldier::setStateBits | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_setStateBits.c |
| mac_client | 0x000df868 | dice::ref2::world::BFSoldier::calcRecoil | BFSoldier::calcRecoil | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_calcRecoil.c |
| mac_client | 0x000dfa90 | dice::ref2::world::BFSoldier::yawRecoil | BFSoldier::yawRecoil | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_yawRecoil.c |
| mac_client | 0x000dfb98 | dice::ref2::world::BFSoldier::pitchRecoil | BFSoldier::pitchRecoil | 1.00 | decompiled_functions_MacClient/dice_ref2_world_BFSoldier_pitchRecoil.c |
| mac_client | 0x000e4b50 | dice::ref2::world::FireArms::FireArms | dice::ref2::world::FireArms::FireArms | 1.00 | decompiled_functions_MacClient/dice_ref2_world_FireArms.c |
| mac_client | 0x000e5e10 | dice::ref2::world::FireArms::setZoom | dice::ref2::world::FireArms::setZoom | 1.00 | decompiled_functions_MacClient/dice_ref2_world_FireArms_setZoom.c |
| mac_client | 0x000eaf28 | dice::ref2::world::FireArms::getFireArmsTransformation | dice::ref2::world::FireArms::getFireArmsTransformation | 1.00 | decompiled_functions_MacClient/dice_ref2_world_FireArms_getFireArmsTransformation.c |
| mac_client | 0x000eb6c4 | dice::ref2::world::FireArmsTemplate::FireArmsTemplate | dice::ref2::world::FireArmsTemplate::FireArmsTemplate | 1.00 | decompiled_functions_MacClient/dice_ref2_world_FireArmsTemplate.c |
| mac_client | 0x000f0e70 | dice::ref2::world::HandFireArms::HandFireArms | dice::ref2::world::HandFireArms::HandFireArms | 1.00 | decompiled_functions_MacClient/dice_ref2_world_HandFireArms.c |
| mac_client | 0x000f59d4 | dice::ref2::world::operator<< | VehicleCategory_NameMapper | 1.00 | decompiled_functions_MacClient/dice_ref2_world_operator_000f59d4.c |
| mac_client | 0x00153854 | dice::ref2::world::PlayerControlObject::PlayerControlObject | dice::ref2::world::PlayerControlObject::PlayerControlObject | 1.00 | decompiled_functions_MacClient/dice_ref2_world_PlayerControlObject.c |
| mac_client | 0x00159074 | dice::ref2::world::PlayerControlObjectTemplate::PlayerControlObjectTemplate | dice::ref2::world::PlayerControlObjectTemplate::PlayerControlObjectTemplate | 1.00 | decompiled_functions_MacClient/dice_ref2_world_PlayerControlObjectTemplate.c |
| mac_client | 0x00193488 | dice::ref2::world::SimpleObject::SimpleObject | dice::ref2::world::SimpleObject::SimpleObject | 1.00 | decompiled_functions_MacClient/dice_ref2_world_SimpleObject.c |
| mac_client | 0x001bbff4 | dice::ref2::world::setGeometry | dice::ref2::world::setGeometry | 1.00 | decompiled_functions_MacClient/dice_ref2_world_setGeometry.c |
| mac_client | 0x00221be0 | dice::ref2::rend::SpriteInfo::fillDynamicBlock | dice::ref2::rend::SpriteInfo::fillDynamicBlock | 1.00 | decompiled_functions_MacClient/dice_ref2_rend_SpriteInfo_fillDynamicBlock.c |
| mac_client | 0x00222928 | dice::ref2::rend::TranslucentBucketDB::loadSpriteVertexShader | dice::ref2::rend::TranslucentBucketDB::loadSpriteVertexShader | 1.00 | decompiled_functions_MacClient/dice_ref2_rend_TranslucentBucketDB_loadSpriteVertexShader.c |
| mac_client | 0x002231a8 | dice::ref2::rend::TranslucentBucketDB::drawTranslucent | dice::ref2::rend::TranslucentBucketDB::drawTranslucent | 1.00 | decompiled_functions_MacClient/dice_ref2_rend_TranslucentBucketDB_drawTranslucent.c |
| mac_client | 0x002cceb8 | dice::ref2::geom::Water::setLightVector | dice::ref2::geom::Water::setLightVector | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_Water_setLightVector.c |
| mac_client | 0x002cd6b0 | dice::ref2::geom::Water::draw | dice::ref2::geom::Water::draw | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_Water_draw.c |
| mac_client | 0x002f1f94 | dice::ref2::geom::WaterPatch::draw | dice::ref2::geom::WaterPatch::draw | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_WaterPatch_draw.c |
| mac_client | 0x002f79c0 | dice::ref2::geom::AnimatedMesh::setSkeleton | dice::ref2::geom::AnimatedMesh::setSkeleton | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_AnimatedMesh_setSkeleton.c |
| mac_client | 0x0032cfb4 | dice::ref2::geom::TreeMesh::drawBlocks | dice::ref2::geom::TreeMesh::drawBlocks | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_TreeMesh_drawBlocks.c |
| mac_client | 0x0032e4c4 | dice::ref2::geom::TreeMesh::realDraw | dice::ref2::geom::TreeMesh::realDraw | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_TreeMesh_realDraw.c |
| mac_client | 0x003356b4 | dice::ref2::geom::TreeRenderer::drawBillboards | dice::ref2::geom::TreeRenderer::drawBillboards | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_TreeRenderer_drawBillboards.c |
| mac_client | 0x003401c4 | dice::ref2::menu::QuadDrawer::addQuad | dice::ref2::menu::QuadDrawer::addQuad | 1.00 | decompiled_functions_MacClient/dice_ref2_menu_QuadDrawer_addQuad.c |
| mac_client | 0x00340f8c | dice::ref2::menu::QuadDrawer::flush | dice::ref2::menu::QuadDrawer::flush | 1.00 | decompiled_functions_MacClient/dice_ref2_menu_QuadDrawer_flush.c |
| mac_client | 0x00341090 | dice::ref2::menu::QuadDrawer::setStates | dice::ref2::menu::QuadDrawer::setStates | 1.00 | decompiled_functions_MacClient/dice_ref2_menu_QuadDrawer_setStates.c |
| mac_client | 0x00342c68 | dice::ref2::menu::QuadOutputCache::render | dice::ref2::menu::QuadOutputCache::render | 1.00 | decompiled_functions_MacClient/dice_ref2_menu_QuadOutputCache_render.c |
| mac_client | 0x003555b8 | dice::ref2::fx::NewRendFont::~NewRendFont | dice::ref2::fx::NewRendFont::~NewRendFont | 1.00 | decompiled_functions_MacClient/dice_ref2_fx_NewRendFont_dtor_NewRendFont.c |
| mac_client | 0x00355bf8 | dice::ref2::fx::NewRendFont::draw | dice::ref2::fx::NewRendFont::draw | 1.00 | decompiled_functions_MacClient/dice_ref2_fx_NewRendFont_draw.c |
| mac_client | 0x003aac48 | dice::anim::BoneManager::getInstance | dice::anim::BoneManager::getInstance | 1.00 | decompiled_functions_MacClient/dice_anim_BoneManager_getInstance.c |
| mac_client | 0x003aae10 | dice::anim::BoneManager::getBoneName | dice::anim::BoneManager::getBoneName | 1.00 | decompiled_functions_MacClient/dice_anim_BoneManager_getBoneName.c |
| mac_client | 0x003b84dc | dice::anim::Skeleton::getBoneIndex | dice::anim::Skeleton::getBoneIndex | 1.00 | decompiled_functions_MacClient/dice_anim_Skeleton_getBoneIndex.c |
| mac_client | 0x003b8560 | dice::anim::Skeleton::applyIK2BoneSolver | dice::anim::Skeleton::applyIK2BoneSolver | 1.00 | decompiled_functions_MacClient/dice_anim_Skeleton_applyIK2BoneSolver.c |
| mac_client | 0x003b9624 | dice::anim::Skeleton::transform | dice::anim::Skeleton::transform | 1.00 | decompiled_functions_MacClient/dice_anim_Skeleton_transform.c |
| mac_client | 0x003bb7c8 | dice::anim::Skeleton::applyIk | dice::anim::Skeleton::applyIk | 1.00 | decompiled_functions_MacClient/dice_anim_Skeleton_applyIk.c |
| mac_client | 0x003bd5ec | maya::applyIK2BoneSolver | maya::applyIK2BoneSolver | 1.00 | decompiled_functions_MacClient/maya_applyIK2BoneSolver.c |
| mac_client | 0x003e28e0 | dice::bf::PlayerActionManager::add | dice::bf::PlayerActionManager::add | 1.00 | decompiled_functions_MacClient/dice_bf_PlayerActionManager_add.c |
| mac_client | 0x003f0660 | dice::bf::GameServer::handleScore | dice::bf::GameServer::handleScore | 1.00 | decompiled_functions_MacClient/dice_bf_GameServer_handleScore.c |
| mac_client | 0x00409460 | dice::bf::GameClient::findPlayer | dice::bf::GameClient::findPlayer | 1.00 | decompiled_functions_MacClient/dice_bf_GameClient_findPlayer.c |
| mac_client | 0x0040a1cc | dice::bf::GameClient::handleGameEventManagerEvent | dice::bf::GameClient::handleGameEventManagerEvent | 1.00 | decompiled_functions_MacClient/dice_bf_GameClient_handleGameEventManagerEvent.c |
| mac_client | 0x0040f9a8 | dice::bf::ActionBuffer::pushBack | dice::bf::ActionBuffer::pushBack | 1.00 | decompiled_functions_MacClient/dice_bf_ActionBuffer_pushBack.c |
| mac_client | 0x0041b8fc | dice::bf::BfMenu::updateHud | dice::bf::BfMenu::updateHud | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_updateHud.c |
| mac_client | 0x0042e904 | dice::bf::BfMenu::playMenuHighLight | dice::bf::BfMenu::playMenuHighLight | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_playMenuHighLight.c |
| mac_client | 0x0042eb3c | dice::bf::BfMenu::playLoadMenuOk | dice::bf::BfMenu::playLoadMenuOk | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_playLoadMenuOk.c |
| mac_client | 0x0042ebc0 | dice::bf::BfMenu::playLoadMenuCancel | dice::bf::BfMenu::playLoadMenuCancel | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_playLoadMenuCancel.c |
| mac_client | 0x0042ec44 | dice::bf::BfMenu::playLoadMenuHighLight | dice::bf::BfMenu::playLoadMenuHighLight | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_playLoadMenuHighLight.c |
| mac_client | 0x0042ee4c | dice::bf::BfMenu::playHudMouseOver | dice::bf::BfMenu::playHudMouseOver | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_playHudMouseOver.c |
| mac_client | 0x004360c0 | dice::bf::menu::CrossHair::registerMenuData | dice::bf::menu::CrossHair::registerMenuData | 1.00 | decompiled_functions_MacClient/dice_bf_menu_CrossHair_registerMenuData.c |
| mac_client | 0x0043725c | dice::bf::menu::CrossHair::show | dice::bf::menu::CrossHair::show | 1.00 | decompiled_functions_MacClient/dice_bf_menu_CrossHair_show.c |
| mac_client | 0x00437268 | dice::bf::menu::CrossHair::hide | dice::bf::menu::CrossHair::hide | 1.00 | decompiled_functions_MacClient/dice_bf_menu_CrossHair_hide.c |
| mac_client | 0x00437278 | dice::bf::menu::CrossHair::setCrossHairData | dice::bf::menu::CrossHair::setCrossHairData | 1.00 | decompiled_functions_MacClient/dice_bf_menu_CrossHair_setCrossHairData.c |
| mac_client | 0x00449538 | dice::bf::menu::HudManager::enableScope | dice::bf::menu::HudManager::enableScope | 1.00 | decompiled_functions_MacClient/dice_bf_menu_HudManager_enableScope.c |
| mac_client | 0x00449610 | dice::bf::menu::HudManager::setShowCrossHair | dice::bf::menu::HudManager::setShowCrossHair | 1.00 | decompiled_functions_MacClient/dice_bf_menu_HudManager_setShowCrossHair.c |
| mac_client | 0x004496cc | dice::bf::menu::HudManager::setShowScoreboard | dice::bf::menu::HudManager::setShowScoreboard | 1.00 | decompiled_functions_MacClient/dice_bf_menu_HudManager_setShowScoreboard.c |
| mac_client | 0x004a1f7c | dice::bf::menu::VideoOptions::setLightmaps | dice::bf::menu::VideoOptions::setLightmaps(bool) | 1.00 | decompiled_functions_MacClient/dice_bf_menu_VideoOptions_setLightmaps.c |
| mac_client | 0x0053be2c | dice::bf::BfMenu::setGameInput | dice::bf::BfMenu::setGameInput | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_setGameInput.c |
| mac_client | 0x0053da7c | dice::bf::BfMenu::paint | dice::bf::BfMenu::paint | 1.00 | decompiled_functions_MacClient/dice_bf_BfMenu_paint.c |
| mac_client | 0x00547e2c | dice::bf::BFPlayer::handleInput | dice::bf::BFPlayer::handleInput | 1.00 | decompiled_functions_MacClient/dice_bf_BFPlayer_handleInput.c |
| mac_client | 0x0054aa38 | dice::bf::BFPlayer::setTeam | dice::bf::BFPlayer::setTeam(int) | 1.00 | decompiled_functions_MacClient/dice_bf_BFPlayer_setTeam.c |
| mac_client | 0x0054ab60 | dice::bf::BFPlayer::setDefaultVehicle | dice::bf::BFPlayer::setDefaultVehicle | 1.00 | decompiled_functions_MacClient/dice_bf_BFPlayer_setDefaultVehicle.c |
| mac_client | 0x005d1bcc | dice::bf::Setup::processGameInput | dice::bf::Setup::processGameInput | 1.00 | decompiled_functions_MacClient/dice_bf_Setup_processGameInput.c |
| mac_client | 0x00862148 | dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::drawMesh | dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::drawMesh | 1.00 | decompiled_functions_MacClient/dice_ref2_geom_BStandardMesh_ref2_geom_IStandardMesh_dice_ref2_geom_AnimatedMeshTemplate_drawMesh.c |
| mac_client | 0x00891870 | dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput | dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput | 1.00 | decompiled_functions_MacClient/dice_ref2_io_Input_ref2_io_PlayerInputMap_55u_setInput.c |
| mac_client | 0x008c4b28 | dice::bf::Setup::setUseHud | dice::bf::Setup::setUseHud | 1.00 | decompiled_functions_MacClient/dice_bf_Setup_setUseHud.c |
| winpc | 0x00406890 | FUN_00406890 | BFPlayer_HitIndicationDecay | 0.99 | decompiled_functions_bf1942exeWinPC/00406890_FUN_00406890.c |
| winpc | 0x00407600 | FUN_00407600 | dice::bf::BFPlayer::setTeam(int) | 0.98 | decompiled_functions_bf1942exeWinPC/00407600_FUN_00407600.c |
| winpc | 0x00407650 | FUN_00407650 | dice::bf::BFPlayer::setDefaultVehicle | 1.00 | decompiled_functions_bf1942exeWinPC/00407650_FUN_00407650.c |
| winpc | 0x00407ec0 | FUN_00407ec0 | dice::bf::BFPlayer::handleInput | 1.00 | decompiled_functions_bf1942exeWinPC/00407ec0_FUN_00407ec0.c |
| winpc | 0x00409220 | FUN_00409220 | dice::bf::BFPlayer::~BFPlayer() | 0.96 | decompiled_functions_bf1942exeWinPC/00409220_FUN_00409220.c |
| winpc | 0x004094d0 | FUN_004094d0 | BFPlayer_IsAI_FieldSetter | 0.99 | decompiled_functions_bf1942exeWinPC/004094d0_FUN_004094d0.c |
| winpc | 0x004094e0 | FUN_004094e0 | BFPlayer_IsAI_FieldGetter | 0.99 | decompiled_functions_bf1942exeWinPC/004094e0_FUN_004094e0.c |
| winpc | 0x00409630 | FUN_00409630 | dice::bf::BFPlayer::BFPlayer() | 0.96 | decompiled_functions_bf1942exeWinPC/00409630_FUN_00409630.c |
| winpc | 0x00412410 | FUN_00412410 | central_game_object_registry_initializer | 0.99 | decompiled_functions_bf1942exeWinPC/00412410_FUN_00412410.c |
| winpc | 0x00417bc0 | FUN_00417bc0 | HUD_Visibility_ConsoleConfig_Constructor | 0.99 | decompiled_functions_bf1942exeWinPC/00417bc0_FUN_00417bc0.c |
| winpc | 0x00417d10 | FUN_00417d10 | game.useHud::executeObjectMethod | 0.99 | BF1942.exe static/runtime evidence at 0x00417d10 |
| winpc | 0x00438550 | FUN_00438550 | Renderer_VertexFogEnable_Command_Constructor | 0.99 | decompiled_functions_bf1942exeWinPC/00438550_FUN_00438550.c |
| winpc | 0x00438700 | FUN_00438700 | Renderer_FogStart_Command_Constructor | 0.99 | decompiled_functions_bf1942exeWinPC/00438700_FUN_00438700.c |
| winpc | 0x004388a0 | FUN_004388a0 | Renderer_FogEnd_Command_Constructor | 0.99 | decompiled_functions_bf1942exeWinPC/004388a0_FUN_004388a0.c |
| winpc | 0x0043c230 | FUN_0043c230 | Renderer_LockFpsConsoleConfigConstructor | 0.99 | BF1942.exe static/runtime evidence at 0x0043c230 |
| winpc | 0x0043c380 | FUN_0043c380 | Renderer_LockFpsConsoleValueBridge | 0.99 | BF1942.exe static/runtime evidence at 0x0043c380 |
| winpc | 0x0043ead0 | FUN_0043ead0 | BFPlayer_Current_IsAlive_Wrapper | 0.97 | decompiled_functions_bf1942exeWinPC/0043ead0_FUN_0043ead0.c |
| winpc | 0x0043eca0 | FUN_0043eca0 | BFPlayer_Current_Team_Wrapper | 0.97 | decompiled_functions_bf1942exeWinPC/0043eca0_FUN_0043eca0.c |
| winpc | 0x0043ee80 | FUN_0043ee80 | BFPlayer_Current_SpawnGroup_Wrapper | 0.97 | decompiled_functions_bf1942exeWinPC/0043ee80_FUN_0043ee80.c |
| winpc | 0x0043f050 | FUN_0043f050 | BFPlayer_Current_Field_b0_Wrapper | 0.90 | decompiled_functions_bf1942exeWinPC/0043f050_FUN_0043f050.c |
| winpc | 0x00444670 | FUN_00444670 | win32_message_pump_exit_marker | 0.99 | decompiled_functions_bf1942exeWinPC/00444670_FUN_00444670.c |
| winpc | 0x00446490 | FUN_00446490 | GameInput_ActionActiveQuery47 | 0.99 | decompiled_functions_bf1942exeWinPC/00446490_FUN_00446490.c |
| winpc | 0x004466d0 | FUN_004466d0 | dice::bf::Setup::processGameInput | 0.99 | decompiled_functions_bf1942exeWinPC/004466d0_FUN_004466d0.c |
| winpc | 0x0044d7d0 | FUN_0044d7d0 | configured_view_registration_builder | 0.99 | decompiled_functions_bf1942exeWinPC/0044d7d0_FUN_0044d7d0.c |
| winpc | 0x00455d50 | FUN_00455d50 | renderer_loop_exit_minus_one | 0.99 | decompiled_functions_bf1942exeWinPC/00455d50_FUN_00455d50.c |
| winpc | 0x004568b0 | FUN_004568b0 | render_configuration_container_owner_initializer | 0.99 | decompiled_functions_bf1942exeWinPC/004568b0_FUN_004568b0.c |
| winpc | 0x00459400 | FUN_00459400 | debug_text_renderer | 0.95 | decompiled_functions_bf1942exeWinPC/00459400_FUN_00459400.c |
| winpc | 0x0045d7c0 | FUN_0045d7c0 | dice::bf::BfMenu::paint | 0.99 | decompiled_functions_bf1942exeWinPC/0045d7c0_FUN_0045d7c0.c |
| winpc | 0x0045de60 | FUN_0045de60 | dice::bf::BfMenu::setGameInput | 1.00 | decompiled_functions_bf1942exeWinPC/0045de60_FUN_0045de60.c |
| winpc | 0x0045fdc0 | FUN_0045fdc0 | d3d8_projection_transform_setter | 0.99 | decompiled_functions_bf1942exeWinPC/0045fdc0_FUN_0045fdc0.c |
| winpc | 0x004611d0 | FUN_004611d0 | text_rendering_dispatcher | 0.95 | decompiled_functions_bf1942exeWinPC/004611d0_FUN_004611d0.c |
| winpc | 0x00461260 | FUN_00461260 | client_rect_reader | 0.95 | decompiled_functions_bf1942exeWinPC/00461260_FUN_00461260.c |
| winpc | 0x00461400 | FUN_00461400 | message_text_renderer | 0.95 | decompiled_functions_bf1942exeWinPC/00461400_FUN_00461400.c |
| winpc | 0x00461e50 | FUN_00461e50 | network_stats_renderer | 0.95 | decompiled_functions_bf1942exeWinPC/00461e50_FUN_00461e50.c |
| winpc | 0x004650d0 | FUN_004650d0 | hdc_setup_for_text | 0.95 | decompiled_functions_bf1942exeWinPC/004650d0_FUN_004650d0.c |
| winpc | 0x00465af0 | FUN_00465af0 | default_render_configuration_record_initializer | 0.99 | decompiled_functions_bf1942exeWinPC/00465af0_FUN_00465af0.c |
| winpc | 0x004662c0 | FUN_004662c0 | ordinary_per_view_world_renderer | 0.99 | decompiled_functions_bf1942exeWinPC/004662c0_FUN_004662c0.c |
| winpc | 0x00466cd0 | FUN_00466cd0 | configured_render_view_loop | 0.99 | decompiled_functions_bf1942exeWinPC/00466cd0_FUN_00466cd0.c |
| winpc | 0x00466d40 | FUN_00466d40 | single_configured_render_view_dispatcher | 0.99 | decompiled_functions_bf1942exeWinPC/00466d40_FUN_00466d40.c |
| winpc | 0x00466d80 | FUN_00466d80 | ordinary_world_renderer_coordinator | 0.99 | decompiled_functions_bf1942exeWinPC/00466d80_FUN_00466d80.c |
| winpc | 0x00483e70 | FUN_00483e70 | PlayerAction_Encoder | 0.99 | decompiled_functions_bf1942exeWinPC/00483e70_FUN_00483e70.c |
| winpc | 0x00484820 | FUN_00484820 | dice::bf::ActionBuffer::pushBack | 0.99 | decompiled_functions_bf1942exeWinPC/00484820_FUN_00484820.c |
| winpc | 0x004884e0 | FUN_004884e0 | central_game_object_destroy | 0.99 | BF1942.exe static/runtime evidence at 0x004884e0 |
| winpc | 0x004904f0 | FUN_004904f0 | PlayerAction_LocalStoreAndTransmitQueue | 0.98 | decompiled_functions_bf1942exeWinPC/004904f0_FUN_004904f0.c |
| winpc | 0x00491210 | FUN_00491210 | dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput | 0.99 | decompiled_functions_bf1942exeWinPC/00491210_FUN_00491210.c |
| winpc | 0x00491300 | FUN_00491300 | RawButton_ToLogicalInputBridge | 0.99 | decompiled_functions_bf1942exeWinPC/00491300_FUN_00491300.c |
| winpc | 0x004913a0 | FUN_004913a0 | LogicalInput_FrameNormalizer | 0.98 | decompiled_functions_bf1942exeWinPC/004913a0_FUN_004913a0.c |
| winpc | 0x00491980 | FUN_00491980 | dice::bf::GameClient::findPlayer | 1.00 | decompiled_functions_bf1942exeWinPC/00491980_FUN_00491980.c |
| winpc | 0x004933d0 | FUN_004933d0 | dice::bf::GameClient::handleGameEventManagerEvent | 1.00 | decompiled_functions_bf1942exeWinPC/004933d0_FUN_004933d0.c |
| winpc | 0x004957d0 | FUN_004957d0 | dice::bf::GameClient::processReceivedPackets | 0.99 | decompiled_functions_bf1942exeWinPC/004957d0_FUN_004957d0.c |
| winpc | 0x004aaee0 | FUN_004aaee0 | NativePlayerInput_ActionDispatcher | 0.96 | decompiled_functions_bf1942exeWinPC/004aaee0_FUN_004aaee0.c |
| winpc | 0x004ad2d0 | unrecovered_004ad2d0 | dice::bf::GameServer::handleScore | 1.00 | BF1942.exe static/runtime evidence at 0x004ad2d0 |
| winpc | 0x004b0330 | FUN_004b0330 | DamageHandler_Core | 0.99 | decompiled_functions_bf1942exeWinPC/004b0330_FUN_004b0330.c |
| winpc | 0x004b1160 | FUN_004b1160 | DamageProcessor_Conquest | 0.99 | decompiled_functions_bf1942exeWinPC/004b1160_FUN_004b1160.c |
| winpc | 0x004b3260 | FUN_004b3260 | Match_TickDispatcher | 0.99 | decompiled_functions_bf1942exeWinPC/004b3260_FUN_004b3260.c |
| winpc | 0x004b6a30 | FUN_004b6a30 | LogicalInput_FrameBuildAndDispatch | 0.98 | decompiled_functions_bf1942exeWinPC/004b6a30_FUN_004b6a30.c |
| winpc | 0x004b6c20 | FUN_004b6c20 | PerPlayer_InputFrameDispatchLoop | 0.99 | decompiled_functions_bf1942exeWinPC/004b6c20_FUN_004b6c20.c |
| winpc | 0x004b6cb0 | FUN_004b6cb0 | Main_TickRoot | 0.99 | decompiled_functions_bf1942exeWinPC/004b6cb0_FUN_004b6cb0.c |
| winpc | 0x004b7180 | FUN_004b7180 | dice::bf::PlayerAction::writeToStream | 0.99 | decompiled_functions_bf1942exeWinPC/004b7180_FUN_004b7180.c |
| winpc | 0x004b7200 | FUN_004b7200 | dice::bf::PlayerActionManager::add | 1.00 | decompiled_functions_bf1942exeWinPC/004b7200_FUN_004b7200.c |
| winpc | 0x004b7fc0 | FUN_004b7fc0 | PlayerInput_DiscreteActionDispatcher | 0.99 | decompiled_functions_bf1942exeWinPC/004b7fc0_FUN_004b7fc0.c |
| winpc | 0x004b8d70 | FUN_004b8d70 | MultiplayerPlayerInput_FrameDispatchLoop | 0.99 | decompiled_functions_bf1942exeWinPC/004b8d70_FUN_004b8d70.c |
| winpc | 0x004baab0 | FUN_004baab0 | MaterialManager_Logger | 0.99 | decompiled_functions_bf1942exeWinPC/004baab0_FUN_004baab0.c |
| winpc | 0x004c1c00 | FUN_004c1c00 | Current_Object_StringSetter_vtbl1c_Wrapper | 0.88 | decompiled_functions_bf1942exeWinPC/004c1c00_FUN_004c1c00.c |
| winpc | 0x004c1f60 | FUN_004c1f60 | Current_Object_StringGetter_vtbl18_Wrapper | 0.88 | decompiled_functions_bf1942exeWinPC/004c1f60_FUN_004c1f60.c |
| winpc | 0x004c20f0 | FUN_004c20f0 | Current_Object_Vehicle_Wrapper | 0.95 | decompiled_functions_bf1942exeWinPC/004c20f0_FUN_004c20f0.c |
| winpc | 0x004c2320 | FUN_004c2320 | Current_Object_setVehicleWithInputId_Wrapper | 0.98 | decompiled_functions_bf1942exeWinPC/004c2320_FUN_004c2320.c |
| winpc | 0x004c5220 | FUN_004c5220 | VehicleCategory_NameMapper | 1.00 | decompiled_functions_bf1942exeWinPC/004c5220_FUN_004c5220.c |
| winpc | 0x004c9740 | FUN_004c9740 | BFSoldierTemplate_FirstPersonPart_CommandRegistration | 0.99 | decompiled_functions_bf1942exeWinPC/004c9740_FUN_004c9740.c |
| winpc | 0x004ca600 | FUN_004ca600 | ObjectTemplate_center1pHands_PropertyConstructor | 0.99 | decompiled_functions_bf1942exeWinPC/004ca600_FUN_004ca600.c |
| winpc | 0x004cdcc0 | FUN_004cdcc0 | AnimatedBundleTemplate_AddSkeletonIK_CommandRegistration | 0.99 | decompiled_functions_bf1942exeWinPC/004cdcc0_FUN_004cdcc0.c |
| winpc | 0x004eef60 | FUN_004eef60 | AnimatedBundleTemplate_AddSkeletonIK_CommandRegistration | 0.99 | decompiled_functions_bf1942exeWinPC/004eef60_FUN_004eef60.c |
| winpc | 0x004f53a0 | FUN_004f53a0 | dword_vector_erase_value | 0.99 | decompiled_functions_bf1942exeWinPC/004f53a0_FUN_004f53a0.c |
| winpc | 0x004f5d50 | FUN_004f5d50 | dice::ref2::world::BFSoldierTemplate::init | 0.99 | decompiled_functions_bf1942exeWinPC/004f5d50_FUN_004f5d50.c |
| winpc | 0x004f6ca0 | FUN_004f6ca0 | dice::ref2::world::BFSoldier::getPose | 0.99 | decompiled_functions_bf1942exeWinPC/004f6ca0_FUN_004f6ca0.c |
| winpc | 0x004f6cc0 | FUN_004f6cc0 | dice::ref2::world::BFSoldier::getPoseCameraPosition | 0.99 | decompiled_functions_bf1942exeWinPC/004f6cc0_FUN_004f6cc0.c |
| winpc | 0x004f6de0 | FUN_004f6de0 | BFSoldier::yawRecoil | 0.99 | decompiled_functions_bf1942exeWinPC/004f6de0_FUN_004f6de0.c |
| winpc | 0x004f6e70 | FUN_004f6e70 | BFSoldier::pitchRecoil | 0.99 | decompiled_functions_bf1942exeWinPC/004f6e70_FUN_004f6e70.c |
| winpc | 0x004f76d0 | FUN_004f76d0 | dice::ref2::world::BFSoldier::setStateBits | 0.99 | decompiled_functions_bf1942exeWinPC/004f76d0_FUN_004f76d0.c |
| winpc | 0x004f77d0 | FUN_004f77d0 | BFSoldier::calcRecoil | 0.99 | decompiled_functions_bf1942exeWinPC/004f77d0_FUN_004f77d0.c |
| winpc | 0x004f7e50 | FUN_004f7e50 | dice::ref2::world::BFSoldier::getLevelOfDetail | 0.99 | decompiled_functions_bf1942exeWinPC/004f7e50_FUN_004f7e50.c |
| winpc | 0x004f7f20 | FUN_004f7f20 | dice::ref2::world::BFSoldier::updateVisibleSets | 0.99 | decompiled_functions_bf1942exeWinPC/004f7f20_FUN_004f7f20.c |
| winpc | 0x004facd0 | FUN_004facd0 | BFSoldier::updateCameraShake | 0.99 | decompiled_functions_bf1942exeWinPC/004facd0_FUN_004facd0.c |
| winpc | 0x004fae80 | FUN_004fae80 | dice::ref2::world::BFSoldier::setFirstPerson | 0.99 | decompiled_functions_bf1942exeWinPC/004fae80_FUN_004fae80.c |
| winpc | 0x004fb150 | FUN_004fb150 | dice::ref2::world::BFSoldier::updateAnimations | 0.99 | decompiled_functions_bf1942exeWinPC/004fb150_FUN_004fb150.c |
| winpc | 0x004ff440 | FUN_004ff440 | dice::ref2::world::BFSoldier::BFSoldier | 0.99 | decompiled_functions_bf1942exeWinPC/004ff440_FUN_004ff440.c |
| winpc | 0x00502500 | FUN_00502500 | dice::ref2::world::BFSoldierTemplate::getActivePartInfo | 0.99 | decompiled_functions_bf1942exeWinPC/00502500_FUN_00502500.c |
| winpc | 0x00502df0 | FUN_00502df0 | dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart | 0.99 | decompiled_functions_bf1942exeWinPC/00502df0_FUN_00502df0.c |
| winpc | 0x005391b0 | FUN_005391b0 | dice::ref2::world::FireArms::setZoom | 0.99 | decompiled_functions_bf1942exeWinPC/005391b0_FUN_005391b0.c |
| winpc | 0x00539580 | FUN_00539580 | dice::ref2::world::FireArms::getFireArmsTransformation | 1.00 | decompiled_functions_bf1942exeWinPC/00539580_FUN_00539580.c |
| winpc | 0x00539b80 | FUN_00539b80 | ProjectileProcess_Loop | 0.99 | decompiled_functions_bf1942exeWinPC/00539b80_FUN_00539b80.c |
| winpc | 0x00539c00 | FUN_00539c00 | ProjectileActivate_Loop | 0.99 | decompiled_functions_bf1942exeWinPC/00539c00_FUN_00539c00.c |
| winpc | 0x0053b950 | FUN_0053b950 | ProjectileSpawn_Core | 0.99 | decompiled_functions_bf1942exeWinPC/0053b950_FUN_0053b950.c |
| winpc | 0x0053c3f0 | FUN_0053c3f0 | dice::ref2::world::FireArmsTemplate::FireArmsTemplate | 0.99 | decompiled_functions_bf1942exeWinPC/0053c3f0_FUN_0053c3f0.c |
| winpc | 0x0053c810 | FUN_0053c810 | ProjectileHandler_Init | 0.99 | decompiled_functions_bf1942exeWinPC/0053c810_FUN_0053c810.c |
| winpc | 0x0053cdb0 | FUN_0053cdb0 | WeaponFire_Core | 0.99 | decompiled_functions_bf1942exeWinPC/0053cdb0_FUN_0053cdb0.c |
| winpc | 0x00541f50 | FUN_00541f50 | Projectile_ObjectActivate | 0.99 | decompiled_functions_bf1942exeWinPC/00541f50_FUN_00541f50.c |
| winpc | 0x00542500 | FUN_00542500 | Projectile_EffectDispatch | 0.99 | decompiled_functions_bf1942exeWinPC/00542500_FUN_00542500.c |
| winpc | 0x0054a510 | FUN_0054a510 | dice::ref2::world::PlayerControlObject::PlayerControlObject | 1.00 | decompiled_functions_bf1942exeWinPC/0054a510_FUN_0054a510.c |
| winpc | 0x0054a960 | FUN_0054a960 | dice::ref2::world::PlayerControlObjectTemplate::PlayerControlObjectTemplate | 1.00 | decompiled_functions_bf1942exeWinPC/0054a960_FUN_0054a960.c |
| winpc | 0x0054ecc0 | FUN_0054ecc0 (body recovered from installed executable) | dice::ref2::world::AnimatedBundle::setRelativeBoneTransform | 0.99 | BF1942.exe static/runtime evidence at 0x0054ecc0 |
| winpc | 0x0054f390 | FUN_0054f390 | dice::ref2::world::AnimatedBundle::updateIk | 0.99 | decompiled_functions_bf1942exeWinPC/0054f390_FUN_0054f390.c |
| winpc | 0x005508f0 | FUN_005508f0 | dice::ref2::world::AnimatedBundle::AnimatedBundle | 0.99 | decompiled_functions_bf1942exeWinPC/005508f0_FUN_005508f0.c |
| winpc | 0x00551570 | FUN_00551570 | dice::ref2::world::AnimatedBundleTemplate::addSkeletonIK | 0.99 | decompiled_functions_bf1942exeWinPC/00551570_FUN_00551570.c |
| winpc | 0x0055afd0 | FUN_0055afd0 | dice::ref2::world::BFSoldierNetworkable::getMinimumBitSize | 0.98 | BF1942.exe static/runtime evidence at 0x0055afd0 |
| winpc | 0x0055afe0 | FUN_0055afe0 | dice::ref2::world::BFSoldierNetworkable::getBaseLine | 0.98 | BF1942.exe static/runtime evidence at 0x0055afe0 |
| winpc | 0x0055b0c0 | FUN_0055b0c0 | dice::ref2::world::BFSoldierNetworkable::getNetUpdate | 0.99 | BF1942.exe static/runtime evidence at 0x0055b0c0 |
| winpc | 0x0055b740 | FUN_0055b740 | dice::ref2::world::BFSoldierNetworkable::init | 0.98 | BF1942.exe static/runtime evidence at 0x0055b740 |
| winpc | 0x0055ba00 | FUN_0055ba00 | dice::ref2::world::BFSoldierNetworkable::updateStateMask | 0.99 | BF1942.exe static/runtime evidence at 0x0055ba00 |
| winpc | 0x0055be30 | FUN_0055be30 | dice::ref2::world::BFSoldierNetworkable::predict | 0.99 | BF1942.exe static/runtime evidence at 0x0055be30 |
| winpc | 0x0055ce40 | FUN_0055ce40 | dice::ref2::world::BFSoldierNetworkable::setNetUpdate | 0.99 | BF1942.exe static/runtime evidence at 0x0055ce40 |
| winpc | 0x005aeec0 | FUN_005aeec0 | dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::drawMesh | 0.99 | decompiled_functions_bf1942exeWinPC/005aeec0_FUN_005aeec0.c |
| winpc | 0x005b7b40 | FUN_005b7b40 | dice::ref2::rend::RenderView::setFieldOfView | 0.99 | BF1942.exe static/runtime evidence at 0x005b7b40 |
| winpc | 0x005b7e00 | FUN_005b7e00 | dice::ref2::rend::RenderView::setTransformation | 0.99 | decompiled_functions_bf1942exeWinPC/005b7e00_FUN_005b7e00.c |
| winpc | 0x005b7e40 | FUN_005b7e40 | dice::ref2::rend::RenderView::getFrustum | 0.99 | decompiled_functions_bf1942exeWinPC/005b7e40_FUN_005b7e40.c |
| winpc | 0x005b7f80 | FUN_005b7f80 | dice::ref2::rend::RenderView::getViewMatrix | 0.99 | decompiled_functions_bf1942exeWinPC/005b7f80_FUN_005b7f80.c |
| winpc | 0x005b8100 | FUN_005b8100 | dice::ref2::rend::RenderView::getProjectionMatrix | 0.99 | decompiled_functions_bf1942exeWinPC/005b8100_FUN_005b8100.c |
| winpc | 0x005b8700 | FUN_005b8700 | dice::ref2::fx::ShadowManager::apply | 0.99 | decompiled_functions_bf1942exeWinPC/005b8700_FUN_005b8700.c |
| winpc | 0x005b8fb0 | FUN_005b8fb0 | dice::ref2::fx::ShadowManager::generate | 0.98 | decompiled_functions_bf1942exeWinPC/005b8fb0_FUN_005b8fb0.c |
| winpc | 0x005b93d0 | FUN_005b93d0 | dice::ref2::fx::ShadowManager::drawVisible | 0.99 | decompiled_functions_bf1942exeWinPC/005b93d0_FUN_005b93d0.c |
| winpc | 0x005be800 | FUN_005be800 | SkyBox_FaceObject_Initializer | 0.99 | decompiled_functions_bf1942exeWinPC/005be800_FUN_005be800.c |
| winpc | 0x00611220 | FUN_00611220 | dice::anim::Skeleton::getBoneIndex | 0.99 | decompiled_functions_bf1942exeWinPC/00611220_FUN_00611220.c |
| winpc | 0x006114b0 | FUN_006114b0 | dice::anim::Skeleton::applyIK2BoneSolver | 0.99 | decompiled_functions_bf1942exeWinPC/006114b0_FUN_006114b0.c |
| winpc | 0x00611690 | FUN_00611690 | dice::anim::Skeleton::transform | 0.99 | decompiled_functions_bf1942exeWinPC/00611690_FUN_00611690.c |
| winpc | 0x006123b0 | FUN_006123b0 | dice::anim::Skeleton::applyIk | 0.99 | decompiled_functions_bf1942exeWinPC/006123b0_FUN_006123b0.c |
| winpc | 0x006167a0 | FUN_006167a0 | dice::anim::BoneManager::getBoneName | 0.99 | decompiled_functions_bf1942exeWinPC/006167a0_FUN_006167a0.c |
| winpc | 0x00616880 | FUN_00616880 | dice::anim::BoneManager::getInstance | 0.99 | decompiled_functions_bf1942exeWinPC/00616880_FUN_00616880.c |
| winpc | 0x0062ac50 | FUN_0062ac50 | skinning_shader_primary_item_submission | 0.99 | BF1942.exe static/runtime evidence at 0x0062ac50 |
| winpc | 0x0062b8d0 | FUN_0062b8d0 | skinning_shader_submitted_item_router | 0.99 | BF1942.exe static/runtime evidence at 0x0062b8d0 |
| winpc | 0x0062c930 | FUN_0062c930 | skinning_shader_submitted_item_list_dispatcher | 0.99 | BF1942.exe static/runtime evidence at 0x0062c930 |
| winpc | 0x0062cb00 | FUN_0062cb00 | skinning_shader_scene_batch_mode_2 | 0.99 | BF1942.exe static/runtime evidence at 0x0062cb00 |
| winpc | 0x0062cc70 | FUN_0062cc70 | skinning_shader_scene_batch_mode_0 | 0.99 | BF1942.exe static/runtime evidence at 0x0062cc70 |
| winpc | 0x0062cdd0 | FUN_0062cdd0 | skinning_shader_scene_batch_mode_1 | 0.99 | BF1942.exe static/runtime evidence at 0x0062cdd0 |
| winpc | 0x0062d300 | FUN_0062d300 | dice::ref2::rend::SpriteInfo::fillDynamicBlock | 0.99 | decompiled_functions_bf1942exeWinPC/0062d300_FUN_0062d300.c |
| winpc | 0x0062dad0 | FUN_0062dad0 | dice::ref2::rend::TranslucentBucketDB::loadSpriteVertexShader | 0.99 | decompiled_functions_bf1942exeWinPC/0062dad0_FUN_0062dad0.c |
| winpc | 0x0062e1f0 | FUN_0062e1f0 | dice::ref2::rend::TranslucentBucketDB::drawTranslucent | 0.99 | decompiled_functions_bf1942exeWinPC/0062e1f0_FUN_0062e1f0.c |
| winpc | 0x0063e040 | FUN_0063e040 | d3d8_device_teardown | 0.99 | decompiled_functions_bf1942exeWinPC/0063e040_FUN_0063e040.c |
| winpc | 0x0063e0e0 | FUN_0063e0e0 | d3d8_interface_initializer | 0.99 | decompiled_functions_bf1942exeWinPC/0063e0e0_FUN_0063e0e0.c |
| winpc | 0x0063e9e0 | FUN_0063e9e0 | render_object_creator | 0.95 | decompiled_functions_bf1942exeWinPC/0063e9e0_FUN_0063e9e0.c |
| winpc | 0x0063ec10 | FUN_0063ec10 | d3d8_default_viewport_setter | 0.99 | decompiled_functions_bf1942exeWinPC/0063ec10_FUN_0063ec10.c |
| winpc | 0x0063f000 | FUN_0063f000 | d3d8_device_creation_with_pure_fallback | 0.99 | decompiled_functions_bf1942exeWinPC/0063f000_FUN_0063f000.c |
| winpc | 0x0064cc00 | FUN_0064cc00 | dice::ref2::geom::TreeRenderer::drawBillboards | 0.99 | decompiled_functions_bf1942exeWinPC/0064cc00_FUN_0064cc00.c |
| winpc | 0x00654450 | FUN_00654450 | dice::ref2::geom::WaterPatch::draw | 0.98 | decompiled_functions_bf1942exeWinPC/00654450_FUN_00654450.c |
| winpc | 0x0065cd90 | FUN_0065cd90 | dice::ref2::fx::NewRendFont::~NewRendFont | 0.99 | decompiled_functions_bf1942exeWinPC/0065cd90_FUN_0065cd90.c |
| winpc | 0x0065ce10 | unrecovered_0065ce10 | dice::ref2::fx::NewRendFont::draw | 0.99 | BF1942.exe static/runtime evidence at 0x0065ce10 |
| winpc | 0x00664560 | FUN_00664560 | dice::ref2::menu::QuadDrawer::setStates | 0.99 | decompiled_functions_bf1942exeWinPC/00664560_FUN_00664560.c |
| winpc | 0x00664c50 | FUN_00664c50 | dice::ref2::menu::QuadDrawer::flush | 0.99 | decompiled_functions_bf1942exeWinPC/00664c50_FUN_00664c50.c |
| winpc | 0x00664db0 | FUN_00664db0 | dice::ref2::menu::QuadOutputCache::render | 0.99 | decompiled_functions_bf1942exeWinPC/00664db0_FUN_00664db0.c |
| winpc | 0x00665320 | FUN_00665320 | dice::ref2::menu::QuadDrawer::addQuad | 0.99 | decompiled_functions_bf1942exeWinPC/00665320_FUN_00665320.c |
| winpc | 0x00666bd0 | FUN_00666bd0 | Renderer_StateSemanticName_Mapper | 0.99 | decompiled_functions_bf1942exeWinPC/00666bd0_FUN_00666bd0.c |
| winpc | 0x006676c0 | FUN_006676c0 | renderer_target_binding_wrapper | 0.98 | decompiled_functions_bf1942exeWinPC/006676c0_FUN_006676c0.c |
| winpc | 0x0066b300 | FUN_0066b300 | maya::applyIK2BoneSolver | 0.99 | decompiled_functions_bf1942exeWinPC/0066b300_FUN_0066b300.c |
| winpc | 0x00672040 | FUN_00672040 | render_object_factory | 0.95 | decompiled_functions_bf1942exeWinPC/00672040_FUN_00672040.c |
| winpc | 0x0067c830 | FUN_0067c830 | dice::ref2::geom::TreeMesh::drawBlocks | 0.99 | decompiled_functions_bf1942exeWinPC/0067c830_FUN_0067c830.c |
| winpc | 0x0067daa0 | FUN_0067daa0 | dice::ref2::geom::TreeMesh::realDraw | 0.99 | decompiled_functions_bf1942exeWinPC/0067daa0_FUN_0067daa0.c |
| winpc | 0x006819a0 | FUN_006819a0 | aspect_ratio_computer | 0.95 | decompiled_functions_bf1942exeWinPC/006819a0_FUN_006819a0.c |
| winpc | 0x00682d70 | FUN_00682d70 | dice::ref2::geom::PatchTerrain::drawShadowCells | 0.99 | BF1942.exe static/runtime evidence at 0x00682d70 |
| winpc | 0x006837e0 | FUN_006837e0 | dice::ref2::geom::PatchTerrain::drawShadowCells | 0.95 | decompiled_functions_bf1942exeWinPC/006837e0_FUN_006837e0.c |
| winpc | 0x00686200 | FUN_00686200 | dice::ref2::geom::Water::draw | 0.98 | decompiled_functions_bf1942exeWinPC/00686200_FUN_00686200.c |
| winpc | 0x00686410 | FUN_00686410 | dice::ref2::geom::Water::setLightVector | 0.99 | decompiled_functions_bf1942exeWinPC/00686410_FUN_00686410.c |
| winpc | 0x00693b30 | FUN_00693b30 | buffer_size_computer | 0.95 | decompiled_functions_bf1942exeWinPC/00693b30_FUN_00693b30.c |
| winpc | 0x006991e0 | FUN_006991e0 | dice::ref2::geom::PatchCellBlock::draw | 0.99 | decompiled_functions_bf1942exeWinPC/006991e0_FUN_006991e0.c |
| winpc | 0x0069a0f3 | FUN_0069a0f3 | multi_field_stream_deserializer | 0.95 | BF1942.exe static/runtime evidence at 0x0069a0f3 |
| winpc | 0x006a52d0 | FUN_006a52d0 | dice::bf::BfMenu::playMenuHighLight | 1.00 | decompiled_functions_bf1942exeWinPC/006a52d0_FUN_006a52d0.c |
| winpc | 0x006a5390 | LAB_006a5390 | dice::bf::BfMenu::playLoadMenuOk | 1.00 | BF1942.exe static/runtime evidence at 0x006a5390 |
| winpc | 0x006a53c0 | LAB_006a53c0 | dice::bf::BfMenu::playLoadMenuCancel | 1.00 | BF1942.exe static/runtime evidence at 0x006a53c0 |
| winpc | 0x006a53f0 | LAB_006a53f0 | dice::bf::BfMenu::playLoadMenuHighLight | 1.00 | BF1942.exe static/runtime evidence at 0x006a53f0 |
| winpc | 0x006a5480 | unrecovered_006a5480 | dice::bf::BfMenu::playHudMouseOver | 1.00 | BF1942.exe static/runtime evidence at 0x006a5480 |
| winpc | 0x006a97b0 | FUN_006a97b0 | dice::bf::menu::HudManager::setShowCrossHair | 1.00 | decompiled_functions_bf1942exeWinPC/006a97b0_FUN_006a97b0.c |
| winpc | 0x006a9b20 | FUN_006a9b20 | dice::bf::menu::HudManager::enableScope | 0.99 | decompiled_functions_bf1942exeWinPC/006a9b20_FUN_006a9b20.c |
| winpc | 0x006a9c90 | FUN_006a9c90 | dice::bf::menu::HudManager::setShowScoreboard | 1.00 | decompiled_functions_bf1942exeWinPC/006a9c90_FUN_006a9c90.c |
| winpc | 0x006ad0a0 | FUN_006ad0a0 | dice::bf::BfMenu::updateHud | 1.00 | decompiled_functions_bf1942exeWinPC/006ad0a0_FUN_006ad0a0.c |
| winpc | 0x006af080 | FUN_006af080 | dice::bf::menu::VideoOptions::setLightmaps(bool) | 1.00 | decompiled_functions_bf1942exeWinPC/006af080_FUN_006af080.c |
| winpc | 0x006bf840 | FUN_006bf840 | property_key_value_dispatcher | 0.95 | BF1942.exe static/runtime evidence at 0x006bf840 |
| winpc | 0x006d55a0 | FUN_006d55a0 | NativeCrosshairColor_RgbSetter | 0.99 | decompiled_functions_bf1942exeWinPC/006d55a0_FUN_006d55a0.c |
| winpc | 0x006e9a60 | FUN_006e9a60 | dice::bf::menu::CrossHair::registerMenuData | 0.99 | decompiled_functions_bf1942exeWinPC/006e9a60_FUN_006e9a60.c |
| winpc | 0x006e9dd0 | FUN_006e9dd0 | dice::bf::menu::CrossHair::setCrossHairData | 0.99 | decompiled_functions_bf1942exeWinPC/006e9dd0_FUN_006e9dd0.c |
| winpc | 0x006ea690 | unrecovered_006ea690 | dice::bf::menu::CrossHair::hide | 1.00 | BF1942.exe static/runtime evidence at 0x006ea690 |
| winpc | 0x006ea960 | unrecovered_006ea960 | dice::bf::menu::CrossHair::show | 1.00 | BF1942.exe static/runtime evidence at 0x006ea960 |
| winpc | 0x00736150 | FUN_00736150 | BFPlayer_IsAlive_FieldSetter | 0.99 | decompiled_functions_bf1942exeWinPC/00736150_FUN_00736150.c |
| winpc | 0x00736160 | FUN_00736160 | BFPlayer_IsAlive_FieldGetter | 0.99 | decompiled_functions_bf1942exeWinPC/00736160_FUN_00736160.c |
| winpc | 0x00738cf0 | FUN_00738cf0 | SimUpdate_Root | 0.99 | decompiled_functions_bf1942exeWinPC/00738cf0_FUN_00738cf0.c |
| winpc | 0x007438e0 | FUN_007438e0 | CrouchProne_InputStateHandler | 0.98 | decompiled_functions_bf1942exeWinPC/007438e0_FUN_007438e0.c |
| winpc | 0x007fc3d0 | FUN_007fc3d0 | SimUpdate_EntityLoop | 0.99 | decompiled_functions_bf1942exeWinPC/007fc3d0_FUN_007fc3d0.c |
| winpc_debugger | 0x004985be | FUN_004985be | dice::bf::BfMenu::setGameInput | 0.99 | decompiled_functions_bf1942Debugger/FUN_004985be.c |
