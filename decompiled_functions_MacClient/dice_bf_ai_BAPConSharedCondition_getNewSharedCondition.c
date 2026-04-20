/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConSharedCondition::getNewSharedCondition
 * Entry: 006f0478
 * Naming: semantic
 */


/* dice::bf::ai::BAPConSharedCondition::getNewSharedCondition() const */

BAPConSharedCondition * __thiscall
dice::bf::ai::BAPConSharedCondition::getNewSharedCondition(BAPConSharedCondition *this)

{
  int iVar1;
  BAPConSharedCondition *this_00;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *local_130 [16];
  string asStack_f0 [12];
  string asStack_e4 [32];
  undefined1 **local_c4;
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_130[0] = (undefined1 *)register0x0000000c;
  if (s_pool == 0x10) {
    if (DAT_00a980cc == (undefined4 *)0x0) {
      if (DAT_00a980c4 == DAT_00a980c0) {
        this_00 = (BAPConSharedCondition *)0x0;
      }
      else {
        DAT_00a980c4 = DAT_00a980c4 + 1;
        puVar2 = operator_new(DAT_00a980bc * 0x14 + 4);
        DAT_00a980cc = puVar2 + 6;
        *puVar2 = DAT_00a980c8;
        DAT_00a980d0 = DAT_00a980cc;
        DAT_00a980c8 = puVar2;
        for (uVar3 = 2; uVar3 < DAT_00a980bc; uVar3 = uVar3 + 1) {
          iVar1 = uVar3 * 5;
          *DAT_00a980d0 = puVar2 + iVar1 + 1;
          DAT_00a980d0 = puVar2 + iVar1 + 1;
        }
        this_00 = (BAPConSharedCondition *)(puVar2 + 2);
        *DAT_00a980d0 = 0;
      }
    }
    else {
      this_00 = (BAPConSharedCondition *)(DAT_00a980cc + 1);
      DAT_00a980cc = (undefined4 *)*DAT_00a980cc;
    }
  }
  else {
    this_00 = operator_new(0x10);
  }
  if (this_00 == (BAPConSharedCondition *)0x0) {
    std::string::string(asStack_f0,"");
    std::string::string(asStack_e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_f0,0,asStack_e4);
    std::operator<<(aoStack_a0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_e4);
    std::string::~string(asStack_f0);
  }
  else {
    local_c4 = local_130;
    BAPConSharedCondition(this_00,this);
  }
  return this_00;
}


