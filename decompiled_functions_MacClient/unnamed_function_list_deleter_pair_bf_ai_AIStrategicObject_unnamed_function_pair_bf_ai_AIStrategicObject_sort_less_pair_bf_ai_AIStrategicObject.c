/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>::sort<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
 * Entry: 008d21b4
 * Naming: semantic
 */


/* void std::__list_deleter<std::pair<float, dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<float, dice::bf::ai::AIStrategicObject*> >
   >::sort<std::less<std::pair<float, dice::bf::ai::AIStrategicObject*> >
   >(std::less<std::pair<float, dice::bf::ai::AIStrategicObject*> >) */

void __thiscall
std::
__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
::sort<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
          (__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
           *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  ulonglong uVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined4 uStack0000001c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  uVar1 = *(uint *)this;
  if (uVar1 == 2) {
    puVar2 = *(undefined4 **)(this + 8);
    bVar7 = true;
    puVar3 = (undefined4 *)puVar2[1];
    if ((float)puVar2[2] <= (float)puVar3[2]) {
      bVar6 = false;
      if (((float)puVar3[2] <= (float)puVar2[2]) && ((uint)puVar3[3] < (uint)puVar2[3])) {
        bVar6 = true;
      }
      if (!bVar6) {
        bVar7 = false;
      }
    }
    if (!bVar7) {
      return;
    }
    uVar4 = *puVar2;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar4;
    uVar4 = *puVar3;
    *puVar3 = puVar3[1];
    puVar3[1] = uVar4;
    uVar4 = *(undefined4 *)(this + 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uVar4;
    return;
  }
  if (((int)uVar1 < 2) && (-1 < (int)uVar1)) {
    return;
  }
  uVar1 = uVar1 >> 1;
  uVar8 = (ulonglong)uVar1;
  piVar9 = *(int **)(this + 8);
  if (uVar8 != 0) {
    uVar10 = (uVar8 << 0x20) >> 0x23;
    if (uVar10 != 0) {
      do {
        piVar9 = *(int **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(piVar9[1] + 4) + 4)
                                                              + 4) + 4) + 4) + 4) + 4);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      uVar8 = uVar8 & 7;
      if ((uVar1 & 7) == 0) goto LAB_008d22d0;
    }
    do {
      piVar9 = (int *)piVar9[1];
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
LAB_008d22d0:
  uStack0000001c = param_2;
  __list_deleter((allocator *)&local_24);
  iVar5 = *(int *)(this + 4);
  *(undefined4 *)(*piVar9 + 4) = *(undefined4 *)(iVar5 + 4);
  **(int **)(iVar5 + 4) = *piVar9;
  *(int **)(local_20 + 4) = piVar9;
  *piVar9 = local_20;
  *(int **)(iVar5 + 4) = &local_20;
  local_24 = *(int *)this - uVar1;
  *(uint *)this = uVar1;
  local_20 = iVar5;
  sort<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>(this,uStack0000001c);
  sort<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
            ((__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
              *)&local_24,uStack0000001c);
  merge<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>(this,&local_24,uStack0000001c)
  ;
  local_2c = local_1c;
  local_28 = &local_20;
  __ZNSt14__list_deleterISt4pairIfPN4dice2bf2ai17AIStrategicObjectEESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_30,&local_24,&local_2c,&local_28);
  return;
}


