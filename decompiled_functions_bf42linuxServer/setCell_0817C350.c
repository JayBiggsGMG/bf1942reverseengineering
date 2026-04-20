// Original: setCell
// Cleaned: setCell
// Address: 0x0817C350


/* dice::ref2::world::MaterialManager::setCell(unsigned int, float, std::string) */

void __thiscall
dice::ref2::world::MaterialManager::setCell
          (MaterialManager *this,undefined4 param_1,undefined4 param_2,string *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) != -1) {
    puVar3 = (undefined4 *)
             (**(code **)(*(int *)this + 0x3c))(this,*(undefined4 *)(this + 0x1c),param_1);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_2;
      std::string::string((string *)local_1c,param_4);
      MMCell::setEffectTemplate(puVar3,(string *)local_1c,0x3f800000,param_2);
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
  }
  return;
}

