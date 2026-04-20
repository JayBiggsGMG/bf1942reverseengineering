/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::drawVisibleSelectedGeoms
 * Entry: 001a010c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::drawVisibleSelectedGeoms(float) */

void dice::ref2::world::ObjectDrawer::drawVisibleSelectedGeoms(float param_1)

{
  IObject *pIVar1;
  int *piVar2;
  ObjectDrawer *in_r3;
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **local_50 [20];
  
  if (DAT_009a2e68 == '\0') {
    DAT_009a2e50 = (undefined4 *)0x0;
    DAT_009a2e54 = 0;
    DAT_009a2e58 = 0;
    ___register_global_object
              ((double)param_1,&DAT_009a2e50,
               std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
               ::~vector,&DAT_009a2e5c);
    DAT_009a2e68 = '\x01';
  }
  if (DAT_009a2e54 != 0) {
    DAT_009a2e54 = 0;
  }
  ObjectFlagPredicator::ObjectFlagPredicator((ObjectFlagPredicator *)local_50,2);
  local_50[0] = &PTR_predicate_0090d224;
  uVar3 = (**(code **)(**(int **)(in_r3 + 0x20) + 0x6c))();
  (**(code **)(*objectManager + 0x3c))(0,objectManager,uVar3,&DAT_009a2e50,local_50,1);
  for (puVar6 = DAT_009a2e50; puVar6 != DAT_009a2e50 + DAT_009a2e54; puVar6 = puVar6 + 1) {
    pIVar1 = (IObject *)*puVar6;
    piVar2 = *(int **)(pIVar1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      iVar5 = 0;
      uVar4 = (**(code **)(*piVar2 + 8))(piVar2,0x282b76ff);
      if (uVar4 == 0) {
        iVar5 = (**(code **)(*piVar2 + 8))(piVar2,0xa5c048fc);
      }
      if (((uVar4 & 0xffffffff) != 0) || (iVar5 != 0)) {
        addObject(in_r3,pIVar1);
      }
    }
  }
  uVar3 = (**(code **)(**(int **)(in_r3 + 0x20) + 0x6c))();
  (**(code **)(*objectManager + 0x40))(0,objectManager,uVar3,&DAT_009a2e50,local_50,1);
  for (puVar6 = DAT_009a2e50; puVar6 != DAT_009a2e50 + DAT_009a2e54; puVar6 = puVar6 + 1) {
    pIVar1 = (IObject *)*puVar6;
    piVar2 = *(int **)(pIVar1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      iVar5 = 0;
      uVar4 = (**(code **)(*piVar2 + 8))(piVar2,0x282b76ff);
      if (uVar4 == 0) {
        iVar5 = (**(code **)(*piVar2 + 8))(piVar2,0xa5c048fc);
      }
      if (((uVar4 & 0xffffffff) != 0) || (iVar5 != 0)) {
        addObject(in_r3,pIVar1);
      }
    }
  }
  draw(in_r3);
  return;
}


