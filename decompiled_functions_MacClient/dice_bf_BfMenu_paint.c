/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::paint
 * Entry: 0053da7c
 * Naming: semantic
 */


/* dice::bf::BfMenu::paint(dice::ref2::fx::IFont*) */

void dice::bf::BfMenu::paint(IFont *param_1)

{
  System *pSVar1;
  uint uVar2;
  char cVar12;
  PictureNode *pPVar4;
  int iVar5;
  undefined4 *puVar6;
  Object *pOVar7;
  Node *pNVar8;
  longlong lVar3;
  ostream *poVar9;
  PathNode *pPVar10;
  char *pcVar11;
  char cVar13;
  ulong uVar14;
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  cVar13 = *(char *)(*(int *)(menu::hudManager + 0x30) + 0x1c);
  if ((*(int *)(param_1 + 0x118) == 0) &&
     (((((uVar14 = *(ulong *)(param_1 + 0xec), uVar14 == 0 &&
         (((*(float *)(param_1 + 0x184) <= 0.0 || (param_1[0x17c] != (IFont)0x0)) ||
          (*(int *)(param_1 + 0x228) == 2)))) ||
        ((((uVar14 == 1 && (cVar13 != '\0')) ||
          ((menu::hudManager[0x50] != (HudManager)0x0 && (uVar14 == 1)))) ||
         ((((uVar14 == 3 && (*(int *)(*(int *)(menu::hudManager + 0x38) + 8) != 0)) &&
           (cVar12 = isSingleplayerGame((BfMenu *)param_1), cVar12 != '\0')) ||
          ((iVar5 = *(int *)(param_1 + 0xec), iVar5 == 3 &&
           (*(int *)(*(int *)(menu::menuManager + 0x38) + 0x3c) == 0)))))))) ||
       ((((iVar5 == 3 && (*(int *)(*(int *)(menu::menuManager + 0x38) + 8) != 0)) ||
         ((iVar5 == 3 && (*(int *)(*(int *)(menu::menuManager + 0x38) + 0x34) != 0)))) ||
        ((iVar5 == 3 &&
         ((*(int *)(*(int *)(menu::menuManager + 0x38) + 0x3c) == 4 &&
          (*(int *)(*(int *)(menu::menuManager + 0x38) + 0x60) == 0)))))))) ||
      ((iVar5 == 3 && (*(int *)(*(int *)(menu::menuManager + 0x38) + 0x3c) == 2)))))) {
    pPVar4 = meme::Memory::operator_new((Memory *)0xc,uVar14);
    if (pPVar4 != (PictureNode *)0x0) {
      iVar5 = (**(code **)(**(int **)(param_1 + 0x114) + 0x90))
                        (*(int **)(param_1 + 0x114),"mouse_s2.tga");
      meme::PictureNode::PictureNode(pPVar4,iVar5);
    }
    *(PictureNode **)(param_1 + 0x118) = pPVar4;
    pSVar1 = *(System **)(param_1 + 0x114);
    puVar6 = (undefined4 *)meme::System::pointer(pSVar1);
    meme::Pointer::setGraphicalNode((Pointer *)*puVar6,pSVar1,*(Node **)(param_1 + 0x118));
  }
  if (((((((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0xec) != 0)) &&
         (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) != '\0')) ||
        (*(int *)(param_1 + 0x15c) != 2)) ||
       (((iVar5 = *(int *)(param_1 + 0xec), iVar5 == 0 && (0.0 < *(float *)(param_1 + 0x184))) &&
        (param_1[0x17c] == (IFont)0x0)))) ||
      (((iVar5 == 1 && (cVar13 == '\0')) && (menu::hudManager[0x50] == (HudManager)0x0)))) ||
     ((((iVar5 == 3 && (iVar5 = *(int *)(menu::menuManager + 0x38), *(int *)(iVar5 + 0x3c) == 1)) &&
       (*(int *)(iVar5 + 8) == 0)) && (*(int *)(iVar5 + 0x34) == 0)))) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    pSVar1 = *(System **)(param_1 + 0x114);
    puVar6 = (undefined4 *)meme::System::pointer(pSVar1);
    meme::Pointer::setGraphicalNode((Pointer *)*puVar6,pSVar1,(Node *)0x0);
  }
  if (param_1[0xea] == (IFont)0x0) {
    param_1[0xea] = (IFont)0x1;
    pOVar7 = (Object *)meme::System::findNamedObject(*(System **)(param_1 + 0x114),"MapPath");
    if ((pOVar7 != (Object *)0x0) &&
       (pNVar8 = meme::classCast<dice::meme::Node,dice::meme::Object>(pOVar7), pNVar8 != (Node *)0x0
       )) {
      puVar6 = (undefined4 *)(**(code **)(*(int *)pNVar8 + 0x48))(pNVar8,0);
      (**(code **)(**(int **)(param_1 + 0x4d0) + 0x50))(*(int **)(param_1 + 0x4d0),0,*puVar6);
      (**(code **)(*(int *)pNVar8 + 0x50))(pNVar8,0,*(undefined4 *)(param_1 + 0x4d0));
    }
  }
  iVar5 = *(int *)(param_1 + 0xf0);
  if ((*(int *)(param_1 + 0xec) == iVar5) || (iVar5 == -1)) goto LAB_0053e1f0;
  if (iVar5 == 2) {
LAB_0053de1c:
    uVar2 = 0;
  }
  else if (iVar5 < 2) {
    if (iVar5 == 0) {
      uVar2 = 1;
    }
    else {
      if (iVar5 < 0) goto LAB_0053de1c;
      ref2::menu::Ref2System::unloadTextures(*(Ref2System **)(param_1 + 0x114),1);
      ref2::menu::Ref2System::unloadTextures(*(Ref2System **)(param_1 + 0x114),4);
      uVar2 = 2;
    }
  }
  else {
    if (3 < iVar5) goto LAB_0053de1c;
    ref2::menu::Ref2System::unloadTextures(*(Ref2System **)(param_1 + 0x114),1);
    uVar2 = 4;
  }
  if ((uVar2 != 0) && ((uVar2 & *(uint *)(param_1 + 0x5dc)) == 0)) {
    if (uVar2 == 1) {
      meme::System::load(*(System **)(param_1 + 0x114),"Battlefield",(char *)0x0);
    }
    else if (uVar2 == 2) {
      meme::System::load(*(System **)(param_1 + 0x114),"InGame",(char *)0x0);
      pOVar7 = (Object *)meme::System::findNamedObject(*(System **)(param_1 + 0x114),"MapPath");
      if ((pOVar7 != (Object *)0x0) &&
         (pNVar8 = meme::classCast<dice::meme::Node,dice::meme::Object>(pOVar7),
         pNVar8 != (Node *)0x0)) {
        puVar6 = (undefined4 *)(**(code **)(*(int *)pNVar8 + 0x48))(pNVar8,0);
        (**(code **)(**(int **)(param_1 + 0x4d0) + 0x50))(*(int **)(param_1 + 0x4d0),0,*puVar6);
        (**(code **)(*(int *)pNVar8 + 0x50))(pNVar8,0,*(undefined4 *)(param_1 + 0x4d0));
      }
    }
    else if (uVar2 == 4) {
      meme::System::load(*(System **)(param_1 + 0x114),"LoadMenu",(char *)0x0);
    }
  }
  *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xf0);
  if (*(int *)(param_1 + 0xf0) == 0) {
    menu::Controls::initMouseScale();
  }
  lVar3 = meme::System::findNamedObject(*(System **)(param_1 + 0x114),"Path");
  if (lVar3 == 0) {
    std::string::string(asStack_214,"");
    std::string::string(asStack_220,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,4,asStack_214,0,asStack_220);
    poVar9 = std::operator<<(aoStack_1d0,"Path::");
    poVar9 = std::operator<<(poVar9,(&PTR_s_BattlefieldMenu_00934250)[*(int *)(param_1 + 0xf0)]);
    std::operator<<(poVar9," not found");
    ref2::Debug::~Debug(aDStack_1f0);
    std::string::~string(asStack_220);
    std::string::~string(asStack_214);
  }
  pPVar10 = meme::classCast<dice::meme::PathNode,dice::meme::Object>((Object *)lVar3);
  lVar3 = meme::System::findNamedObject
                    (*(System **)(param_1 + 0x114),
                     (&PTR_s_BattlefieldMenu_00934250)[*(int *)(param_1 + 0xf0)]);
  if (lVar3 == 0) {
    std::string::string(asStack_208,"");
    std::string::string(asStack_220,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_208,0,asStack_220);
    poVar9 = std::operator<<(aoStack_138,"Path::");
    poVar9 = std::operator<<(poVar9,(&PTR_s_BattlefieldMenu_00934250)[*(int *)(param_1 + 0xf0)]);
    std::operator<<(poVar9," not found");
    ref2::Debug::~Debug(aDStack_158);
    std::string::~string(asStack_220);
    std::string::~string(asStack_208);
  }
  pcVar11 = (char *)meme::classCast<dice::meme::NameNode,dice::meme::Object>((Object *)lVar3);
  if ((pPVar10 == (PathNode *)0x0) || ((NameNode *)pcVar11 == (NameNode *)0x0)) {
    std::string::string(asStack_1fc,"");
    std::string::string(asStack_220,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_1fc,0,asStack_220);
    pcVar11 = "BFMenu::paint() path not found";
    std::operator<<(aoStack_a0,"BFMenu::paint() path not found");
    ref2::Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_220);
    std::string::~string(asStack_1fc);
  }
  else {
    (**(code **)(*(int *)pPVar10 + 0xcc))(0,0,0,0,pPVar10);
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    pPVar4 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar11);
    if (pPVar4 != (PictureNode *)0x0) {
      iVar5 = (**(code **)(**(int **)(param_1 + 0x114) + 0x90))
                        (*(int **)(param_1 + 0x114),"mouse_s2.tga");
      meme::PictureNode::PictureNode(pPVar4,iVar5);
    }
    *(PictureNode **)(param_1 + 0x118) = pPVar4;
    pSVar1 = *(System **)(param_1 + 0x114);
    puVar6 = (undefined4 *)meme::System::pointer(pSVar1);
    meme::Pointer::setGraphicalNode((Pointer *)*puVar6,pSVar1,*(Node **)(param_1 + 0x118));
  }
  else {
    *(undefined4 *)(param_1 + 0x118) = 0;
    pSVar1 = *(System **)(param_1 + 0x114);
    puVar6 = (undefined4 *)meme::System::pointer(pSVar1);
    meme::Pointer::setGraphicalNode((Pointer *)*puVar6,pSVar1,(Node *)0x0);
  }
  iVar5 = *(int *)(param_1 + 0xec);
  if (iVar5 == 0) {
    menu::VideoOptions::setMenuDisplayMode(*(VideoOptions **)(menu::menuManager + 0x14));
  }
  else if (iVar5 == 3) {
    menu::VideoOptions::restoreGameDisplayMode(*(VideoOptions **)(menu::menuManager + 0x14));
  }
  else if (iVar5 == 1) {
    menu::VideoOptions::restoreGameDisplayMode(*(VideoOptions **)(menu::menuManager + 0x14));
  }
LAB_0053e1f0:
  iVar5 = *(int *)(param_1 + 0x114);
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      *(undefined4 *)(iVar5 + 0x4a0) = 1;
    }
    else if (*(int *)(param_1 + 0xec) == 1) {
      *(undefined4 *)(iVar5 + 0x4a0) = 2;
    }
    else {
      *(undefined4 *)(iVar5 + 0x4a0) = 4;
    }
    (**(code **)(**(int **)(param_1 + 0x114) + 0x50))((double)*(float *)(setup + 0x110));
    (**(code **)(**(int **)(param_1 + 0x114) + 0x54))();
  }
  (**(code **)(**(int **)(menu::hudManager + 0x30) + 0x1c))(*(int **)(menu::hudManager + 0x30),0);
  cVar13 = menu::HudManager::getShowScoreboard(menu::hudManager);
  if ((cVar13 != '\0') && (*(int *)(param_1 + 0xec) == 1)) {
    menu::Scoreboard::paintScoreboard(*(IFont **)(menu::hudManager + 0x3c));
  }
  cVar13 = menu::HudManager::getShowMapVote(menu::hudManager);
  if ((cVar13 != '\0') && (*(int *)(param_1 + 0xec) == 1)) {
    menu::MapVoteInterface::paintMapVoteInterface(*(IFont **)(menu::hudManager + 0x40));
  }
  return;
}


