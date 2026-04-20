// Original: bookBot
// Cleaned: bookBot
// Address: 0x0864B3B0


/* dice::bf::ai::AIStrategicObject::bookBot(bool, int, std::_Rb_tree_iterator<int, int const&, int
   const*>&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicObject::bookBot
          (AIStrategicObject *this,bool param_1,int param_2,_Rb_tree_iterator *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_150;
  int local_14c [76];
  int local_1c [5];
  
  local_150 = *(undefined4 *)(*(int *)param_3 + 0x10);
  if (param_1) {
    piVar4 = local_1c;
  }
  else {
    piVar4 = local_14c;
  }
  puVar6 = &local_150;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(piVar4);
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                            (IBotManager::instance,local_150,puVar6,param_2);
  piVar4 = informationManager;
  uVar2 = (**(code **)(*piVar1 + 0xd0))(piVar1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar4 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  if ((iVar3 == 0) || (uVar5 = 1, (*(uint *)(iVar3 + 0x10) >> 3 & 1) == 0)) {
    uVar5 = 0;
  }
  return uVar5;
}

