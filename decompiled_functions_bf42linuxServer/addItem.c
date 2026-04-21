// Original: addItem
// Cleaned: addItem
// Address: 0x08274DC0


/* dice::ref2::world::BFSoldier::addItem(std::string const&, int) */

void __regparm1 dice::ref2::world::BFSoldier::addItem(string *param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  char cStack0000000c;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(*piVar1 + 0x14))(piVar1);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,extraout_ECX,extraout_ECX);
    }
    (**(code **)(*(int *)param_2 + 0xe4))(param_2,uVar2,_cStack0000000c,piVar1);
    (**(code **)(*(int *)param_2 + 0x100))(param_2,(int)cStack0000000c);
  }
  return;
}

