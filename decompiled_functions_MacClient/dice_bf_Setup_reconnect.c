/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::reconnect
 * Entry: 005dc0c8
 * Naming: semantic
 */


/* dice::bf::Setup::reconnect(std::string) */

undefined8 __thiscall dice::bf::Setup::reconnect(Setup *this,string *param_2)

{
  int iVar1;
  int iVar2;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  iVar2 = std::string::compare((string *)(this + 0x228),"");
  if (iVar2 != 0) {
    this[0x2c2] = (Setup)0x0;
    RenderSetup::enableLoadScreen(*(RenderSetup **)(this + 0x21c),1);
    std::string::string(asStack_40,(string *)(this + 0x228));
    std::string::string(asStack_34,(string *)(this + 0x234));
    std::string::string(asStack_28,param_2);
    iVar2 = connectToServer(this,asStack_40,asStack_34,
                            *(undefined4 *)(*(int *)(menu::menuManager + 0x2c) + 0x10),asStack_28);
    std::string::~string(asStack_28);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
    if ((iVar2 == 0) &&
       (((iVar1 = *(int *)(this + 0xc4), *(int *)(iVar1 + 0x210) != 0 ||
         (*(int *)(iVar1 + 0x240) != 0)) || (*(int *)(iVar1 + 0x228) != 0)))) {
      RenderSetup::enableLoadScreen(*(RenderSetup **)(this + 0x21c),0);
      return 0;
    }
    if (iVar2 == 1) {
      this[200] = (Setup)0x0;
      (**(code **)(*ref2::world::objectManager + 100))();
      return 1;
    }
    if (iVar2 == 2) {
      *(undefined4 *)(*(int *)(menu::menuManager + 0x38) + 8) = 1;
    }
    else if (iVar2 == 4) {
      *(undefined4 *)(*(int *)(menu::menuManager + 0x38) + 0x34) = 2;
    }
    else if (iVar2 == 6) {
      *(undefined4 *)(*(int *)(menu::menuManager + 0x38) + 0x34) = 4;
    }
    else {
      *(undefined4 *)(*(int *)(menu::menuManager + 0x38) + 0x34) = 1;
    }
  }
  RenderSetup::enableLoadScreen(*(RenderSetup **)(this + 0x21c),0);
  return 0;
}


