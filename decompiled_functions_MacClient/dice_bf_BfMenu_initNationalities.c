/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::initNationalities
 * Entry: 00420abc
 * Naming: semantic
 */


/* dice::bf::BfMenu::initNationalities() */

void __thiscall dice::bf::BfMenu::initNationalities(BfMenu *this)

{
  longlong lVar1;
  string *psVar2;
  int *piVar3;
  ulonglong uVar4;
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string local_a4;
  undefined1 auStack_a3 [7];
  undefined1 *local_9c;
  string local_98;
  undefined1 auStack_97 [7];
  undefined1 *local_90;
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  
  lVar1 = (longlong)(int)this;
  psVar2 = (string *)(**(code **)(*game + 0x60))(game,2);
  std::string::assign((string *)(this + 0x108),psVar2);
  psVar2 = (string *)(**(code **)(*game + 0x60))(game,1);
  std::string::assign((string *)(this + 0xfc),psVar2);
  piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                            (ref2::world::objectTemplateManager,lVar1 + 0x108);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 300))(asStack_d4,piVar3);
    MenuMapNode::setAlliedMap
              (*(MenuMapNode **)(this + 0x4d0),*(undefined4 *)(this + 0x114),asStack_d4);
    std::string::~string(asStack_d4);
    (**(code **)(*piVar3 + 0x124))(asStack_c8,piVar3);
    MenuMapNode::setAlliedControlPoint
              (*(MenuMapNode **)(this + 0x4d0),*(undefined4 *)(this + 0x114),asStack_c8);
    std::string::~string(asStack_c8);
    (**(code **)(*piVar3 + 0x134))(asStack_bc,piVar3);
    std::string::assign((string *)(this + 0x438),asStack_bc);
    std::string::~string(asStack_bc);
    if ((longlong)(-(((ulonglong)(byte)this[0x438] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar4 = (ulonglong)*(uint *)(this + 0x440);
    }
    else {
      uVar4 = lVar1 + 0x439;
    }
    (**(code **)(**(int **)(this + 0x444) + 0x44))
              (*(int **)(this + 0x444),*(undefined4 *)(this + 0x114),uVar4);
    (**(code **)(*piVar3 + 0x134))(asStack_b0,piVar3);
    std::string::assign((string *)(this + 0x448),asStack_b0);
    std::string::~string(asStack_b0);
    if ((longlong)(-(((ulonglong)(byte)this[0x448] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar4 = (ulonglong)*(uint *)(this + 0x450);
    }
    else {
      uVar4 = lVar1 + 0x449;
    }
    (**(code **)(**(int **)(this + 0x454) + 0x44))
              (*(int **)(this + 0x454),*(undefined4 *)(this + 0x114),uVar4);
    (**(code **)(*piVar3 + 0x13c))(&local_a4,piVar3);
    if (-1 < (longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20)) {
      local_9c = auStack_a3;
    }
    (**(code **)(**(int **)(this + 0x2c8) + 0x44))
              (*(int **)(this + 0x2c8),*(undefined4 *)(this + 0x114),local_9c);
    std::string::~string(&local_a4);
    (**(code **)(*piVar3 + 0x13c))(&local_98,piVar3);
    if (-1 < (longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20)) {
      local_90 = auStack_97;
    }
    (**(code **)(**(int **)(this + 0x2e8) + 0x44))
              (*(int **)(this + 0x2e8),*(undefined4 *)(this + 0x114),local_90);
    std::string::~string(&local_98);
  }
  piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                            (ref2::world::objectTemplateManager,lVar1 + 0xfc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 300))(asStack_8c,piVar3);
    MenuMapNode::setAxisMap
              (*(MenuMapNode **)(this + 0x4d0),*(undefined4 *)(this + 0x114),asStack_8c);
    std::string::~string(asStack_8c);
    (**(code **)(*piVar3 + 0x124))(asStack_80,piVar3);
    MenuMapNode::setAxisControlPoint
              (*(MenuMapNode **)(this + 0x4d0),*(undefined4 *)(this + 0x114),asStack_80);
    std::string::~string(asStack_80);
    (**(code **)(*piVar3 + 0x134))(asStack_74,piVar3);
    std::string::assign((string *)(this + 0x408),asStack_74);
    std::string::~string(asStack_74);
    if ((longlong)(-(((ulonglong)(byte)this[0x408] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar4 = (ulonglong)*(uint *)(this + 0x410);
    }
    else {
      uVar4 = lVar1 + 0x409;
    }
    (**(code **)(**(int **)(this + 0x414) + 0x44))
              (*(int **)(this + 0x414),*(undefined4 *)(this + 0x114),uVar4);
    (**(code **)(*piVar3 + 0x134))(asStack_68,piVar3);
    std::string::assign((string *)(this + 0x418),asStack_68);
    std::string::~string(asStack_68);
    if ((longlong)(-(((ulonglong)(byte)this[0x418] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar4 = (ulonglong)*(uint *)(this + 0x420);
    }
    else {
      uVar4 = lVar1 + 0x419;
    }
    (**(code **)(**(int **)(this + 0x424) + 0x44))
              (*(int **)(this + 0x424),*(undefined4 *)(this + 0x114),uVar4);
    (**(code **)(*piVar3 + 0x13c))(&local_5c,piVar3);
    if (-1 < (longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20)) {
      local_54 = auStack_5b;
    }
    (**(code **)(**(int **)(this + 0x2d8) + 0x44))
              (*(int **)(this + 0x2d8),*(undefined4 *)(this + 0x114),local_54);
    std::string::~string(&local_5c);
    (**(code **)(*piVar3 + 0x13c))(&local_50,piVar3);
    if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
      local_48 = auStack_4f;
    }
    (**(code **)(**(int **)(this + 0x2f8) + 0x44))
              (*(int **)(this + 0x2f8),*(undefined4 *)(this + 0x114),local_48);
    std::string::~string(&local_50);
  }
  return;
}


