// Original: createSingleton
// Cleaned: createSingleton
// Address: 0x0835F250


/* dice::ref2::ClassManager::createSingleton(std::string const&,
   dice::ref2::ClassManager::SingletonInfo&) */

void __thiscall
dice::ref2::ClassManager::createSingleton(ClassManager *this,string *param_1,SingletonInfo *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_3c [4];
  undefined1 *local_2c [7];
  
  piVar2 = (int *)**(int **)param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  uVar3 = (**(code **)(*(int *)this + 0x28))
                    (this,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),0);
  **(undefined4 **)param_2 = uVar3;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  uVar3 = (**(code **)(*(int *)this + 0x1c))(this,*(undefined4 *)(param_2 + 8),(string *)local_2c);
  if ((char)uVar3 == '\0') {
    formatString((ref2 *)local_3c,"Unknown ID %d",*(undefined4 *)(param_2 + 8),uVar3);
    std::string::assign((string *)local_2c);
    LOCK();
    piVar2 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  LOCK();
  piVar2 = (int *)(local_2c[0] + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

