/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::bookBot
 * Entry: 0061ed88
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::bookBot(__bool8, int, std::__tree_deleter<int, std::less<int>,
   std::allocator<int> >::__generic_iterator<(__bool8)1>&) */

undefined8 __thiscall
dice::bf::ai::AIStrategicObject::bookBot
          (undefined8 param_1,char param_2,undefined8 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar5;
  ulonglong uVar3;
  undefined8 uVar4;
  int iStack_1c;
  int aiStack_18 [6];
  
  uVar1 = *(undefined4 *)(*param_4 + 0xc);
  if (param_2 == '\0') {
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(aiStack_18);
  }
  else {
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(&iStack_1c);
  }
  piVar5 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,uVar1);
  uVar3 = (**(code **)(*piVar5 + 0xd0))();
  if (((uVar3 & 0xffff) == 0) ||
     (piVar5 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar5 + 1))) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar5;
  }
  if ((iVar2 == 0) || ((*(uint *)(iVar2 + 0x10) & 8) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


