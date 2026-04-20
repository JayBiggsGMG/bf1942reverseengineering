/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperWeapon::BAPWrapperWeapon
 * Entry: 006f5dec
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperWeapon::BAPWrapperWeapon(dice::bf::ai::BAPWrapperWeapon::ValueId,
   dice::bf::ai::BAPVariable<float>*, dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*, __bool8) */

void __thiscall
dice::bf::ai::BAPWrapperWeapon::BAPWrapperWeapon
          (BAPWrapperWeapon *this,int param_2,undefined4 param_3,undefined4 param_4,
          BAPWrapperWeapon param_5)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_0094506c;
  *(int *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined4 *)(this + 0x20) = param_4;
  this[0x24] = param_5;
  if (param_2 != 1) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Unknown float valueId");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return;
}


