/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPANotifyBot::execute
 * Entry: 006e59f0
 * Naming: semantic
 */


/* dice::bf::ai::BAPANotifyBot::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPANotifyBot::execute
          (BAPANotifyBot *this,int *param_1,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (*(int *)(this + 0x14) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,*(undefined4 *)(*(int *)(this + 0x1c) + 8));
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + *(int *)(*(int *)(this + 0x18) + 8);
    }
  }
  else {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Unkown type");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *param_2 = 1;
  *param_4 = 1;
  return 1;
}


