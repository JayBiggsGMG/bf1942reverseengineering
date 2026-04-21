/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::outputScore
 * Entry: 0044f17c
 * Naming: semantic
 */


/* dice::bf::menu::Score::outputScore() */

void __thiscall dice::bf::menu::Score::outputScore(Score *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  int local_270;
  int local_26c;
  uint local_1dc;
  uint local_1b0;
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  if (ref2::world::scoreManager == (int *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
  iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  iVar3 = (**(code **)(*ref2::world::playerManager + 0x20))();
  iVar4 = (**(code **)(*game + 0x84))();
  if (iVar4 == 3) {
    *(undefined4 *)(*(int *)(hudManager + 0x2c) + 0x1c) = 1;
    this[0x31] = (Score)0x0;
    ref2::formatString((char *)asStack_68,"%d");
    std::string::assign((string *)(bfMenu + 0x458),asStack_68);
    std::string::~string(asStack_68);
    (**(code **)(**(int **)(bfMenu + 0x464) + 0x44))
              (*(int **)(bfMenu + 0x464),*(undefined4 *)(this + 4));
    ref2::formatString((char *)asStack_5c,"%d");
    std::string::assign((string *)(bfMenu + 0x428),asStack_5c);
    std::string::~string(asStack_5c);
    (**(code **)(**(int **)(bfMenu + 0x434) + 0x44))
              (*(int **)(bfMenu + 0x434),*(undefined4 *)(this + 4));
    goto LAB_0044fa40;
  }
  if (iVar4 < 3) {
    if (iVar4 == 1) {
      *(undefined4 *)(*(int *)(hudManager + 0x2c) + 0x1c) = 2;
      this[0x31] = (Score)0x0;
      ref2::formatString((char *)asStack_80,"%d");
      std::string::assign((string *)(bfMenu + 0x458),asStack_80);
      std::string::~string(asStack_80);
      (**(code **)(**(int **)(bfMenu + 0x464) + 0x44))
                (*(int **)(bfMenu + 0x464),*(undefined4 *)(this + 4));
      ref2::formatString((char *)asStack_74,"%d");
      std::string::assign((string *)(bfMenu + 0x428),asStack_74);
      std::string::~string(asStack_74);
      (**(code **)(**(int **)(bfMenu + 0x434) + 0x44))
                (*(int **)(bfMenu + 0x434),*(undefined4 *)(this + 4));
      goto LAB_0044fa40;
    }
    if (iVar4 < 1) goto LAB_0044fa40;
  }
  else if (5 < iVar4) goto LAB_0044fa40;
  this[0x31] = (Score)0x1;
  iVar4 = (**(code **)(*game + 0x84))();
  if ((iVar4 == 4) || (cVar7 = BfMenu::isSingleplayerGame(bfMenu), cVar7 != '\0')) {
    *(undefined4 *)(*(int *)(hudManager + 0x2c) + 0x1c) = 3;
  }
  else {
    *(undefined4 *)(*(int *)(hudManager + 0x2c) + 0x1c) = 1;
  }
  local_1dc = *(uint *)(iVar1 + 0x48);
  if ((int)local_1dc < 0) {
    local_1dc = 0;
  }
  ref2::formatString((char *)asStack_98,"%d",(ulonglong)local_1dc);
  std::string::assign((string *)(bfMenu + 0x458),asStack_98);
  std::string::~string(asStack_98);
  (**(code **)(**(int **)(bfMenu + 0x464) + 0x44))
            (*(int **)(bfMenu + 0x464),*(undefined4 *)(this + 4));
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x8c) == 2)) {
    uVar5 = (**(code **)(*game + 0xfc))(game,2);
    uStack_4c = local_1dc ^ 0x80000000;
    uStack_44 = uVar5 ^ 0x80000000;
    checkTicketLow((float)((double)(CONCAT44(local_50,local_1dc) ^ 0x80000000) - 4503601774854144.0)
                   ,(float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) - 4503601774854144.0));
  }
  local_1b0 = *(uint *)(iVar2 + 0x48);
  if ((int)local_1b0 < 0) {
    local_1b0 = 0;
  }
  ref2::formatString((char *)asStack_8c,"%d",(ulonglong)local_1b0);
  std::string::assign((string *)(bfMenu + 0x428),asStack_8c);
  std::string::~string(asStack_8c);
  (**(code **)(**(int **)(bfMenu + 0x434) + 0x44))
            (*(int **)(bfMenu + 0x434),*(undefined4 *)(this + 4));
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x8c) == 1)) {
    uVar5 = (**(code **)(*game + 0xfc))(game,1);
    uStack_4c = local_1b0 ^ 0x80000000;
    uStack_44 = uVar5 ^ 0x80000000;
    checkTicketLow((float)((double)(CONCAT44(local_50,local_1b0) ^ 0x80000000) - 4503601774854144.0)
                   ,(float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) - 4503601774854144.0));
  }
  piVar6 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  local_270 = 0;
  local_26c = 0;
  for (uVar5 = 0; uVar5 < (uint)piVar6[1]; uVar5 = uVar5 + 1) {
    iVar3 = *(int *)(*piVar6 + uVar5 * 4);
    if ((*(int *)(iVar3 + 0x17c) == 1) && (*(char *)(*(int *)(iVar3 + 0x4c) + 600) == '\0')) {
      local_26c = local_26c + 1;
    }
    else if ((*(int *)(iVar3 + 0x17c) == 2) && (*(char *)(*(int *)(iVar3 + 0x4c) + 600) == '\0')) {
      local_270 = local_270 + 1;
    }
  }
  for (iVar3 = 0; iVar3 < *(int *)(*(int *)(hudManager + 0x2c) + 0x14); iVar3 = iVar3 + 1) {
    *(undefined4 *)(this + iVar3 * 4 + 0x34) = 0;
  }
  for (iVar3 = 0; iVar3 < local_270; iVar3 = iVar3 + 1) {
    *(undefined4 *)(this + iVar3 * 4 + 0x34) = 2;
  }
  for (iVar3 = 0; iVar3 < local_26c; iVar3 = iVar3 + 1) {
    *(undefined4 *)(this + (*(int *)(*(int *)(hudManager + 0x2c) + 0x14) - (iVar3 + 1)) * 4 + 0x34)
         = 1;
  }
LAB_0044fa40:
  *(undefined4 *)(*(int *)(hudManager + 0x3c) + 0x10) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(*(int *)(hudManager + 0x3c) + 0xc) = *(undefined4 *)(iVar2 + 0x4c);
  cVar7 = MenuMapNode::getFullscreen(*(MenuMapNode **)(bfMenu + 0x4d0));
  if (cVar7 == '\0') {
    this[0x5c] = (Score)0x1;
  }
  else {
    this[0x31] = (Score)0x0;
    this[0x5c] = (Score)0x0;
  }
  return;
}


