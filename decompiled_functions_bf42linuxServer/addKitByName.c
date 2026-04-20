// Original: addKitByName
// Cleaned: addKitByName
// Address: 0x08274E40


/* dice::ref2::world::BFSoldier::addKitByName(std::string const&) */

void __regparm1 dice::ref2::world::BFSoldier::addKitByName(string *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int *in_stack_00000004;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(*piVar1 + 0x14))(piVar1);
    (**(code **)(*in_stack_00000004 + 0x178))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,extraout_ECX,extraout_ECX);
    }
    (**(code **)(*in_stack_00000004 + 0x174))();
  }
  return;
}

