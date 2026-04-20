/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::addBundleChilds
 * Entry: 001968ec
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::addBundleChilds(dice::ref2::world::IPlayerObject*) const */

void __thiscall
dice::ref2::world::BundleTemplate::addBundleChilds(BundleTemplate *this,IPlayerObject *param_1)

{
  longlong lVar1;
  int *piVar3;
  undefined8 uVar2;
  ostream *poVar4;
  byte *pbVar5;
  char cVar6;
  uint *puVar7;
  uint *puVar8;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [16];
  char acStack_158 [128];
  Debug aDStack_d8 [32];
  undefined1 auStack_b8 [184];
  
  puVar7 = *(uint **)(this + 0x180);
  puVar8 = puVar7 + *(int *)(this + 0x184);
  cVar6 = '\0';
  for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
    pbVar5 = (byte *)*puVar7;
    if (*(int *)(pbVar5 + 0x10) < 1) {
      piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,pbVar5);
    }
    else {
      lVar1 = (ulonglong)DAT_0090ce20 + 1;
      DAT_0090ce20 = (uint)lVar1;
      if (*(int *)(pbVar5 + 0x10) < (int)DAT_0090ce20) {
        lVar1 = 1;
        DAT_0090ce20 = 1;
      }
      if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        pbVar5 = *(byte **)(pbVar5 + 8);
      }
      _sprintf(acStack_158,"%s%d",pbVar5,lVar1);
      std::string::string(asStack_180,acStack_158);
      piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x1c))
                                (objectTemplateManager,asStack_180);
      std::string::~string(asStack_180);
    }
    if (piVar3 == (int *)0x0) {
      std::string::string(asStack_174,"");
      std::string::string(asStack_168,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_174,0,asStack_168);
      uVar2 = (**(code **)(*(int *)this + 0x14))(this);
      poVar4 = std::operator<<(auStack_b8,uVar2);
      poVar4 = std::operator<<(poVar4," addBundleChilds() template not found:");
      std::operator<<(poVar4,*puVar7);
      Debug::~Debug(aDStack_d8);
      std::string::~string(asStack_168);
      std::string::~string(asStack_174);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      (**(code **)(*piVar3 + 0xa4))(piVar3,cVar6);
      (**(code **)(*(int *)param_1 + 0x78))(param_1,piVar3);
      (**(code **)(*piVar3 + 0x70))(piVar3,(ulonglong)*puVar7 + 0x14);
      (**(code **)(*piVar3 + 0xc))(piVar3);
    }
    cVar6 = cVar6 + '\x01';
  }
  return;
}


