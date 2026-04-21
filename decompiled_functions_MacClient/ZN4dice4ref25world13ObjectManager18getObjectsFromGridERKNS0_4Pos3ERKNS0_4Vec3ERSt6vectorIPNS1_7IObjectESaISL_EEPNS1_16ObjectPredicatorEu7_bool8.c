/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world13ObjectManager18getObjectsFromGridERKNS0_4Pos3ERKNS0_4Vec3ERSt6vectorIPNS1_7IObjectESaISL_EEPNS1_16ObjectPredicatorEu7__bool8
 * Entry: 001a4a70
 * Naming: semantic
 */


void __ZN4dice4ref25world13ObjectManager18getObjectsFromGridERKNS0_4Pos3ERKNS0_4Vec3ERSt6vectorIPNS1_7IObjectESaISL_EEPNS1_16ObjectPredicatorEu7__bool8
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulonglong param_5,ulonglong param_6)

{
  float *pfVar1;
  int iVar3;
  char cVar5;
  int *piVar4;
  undefined8 uVar2;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  IObject *local_90;
  IObject *pIStack_8c;
  undefined1 auStack_88 [12];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  iVar3 = FUN_007a44cc();
  if (*(int *)(iVar3 + 0x7c) != 0) {
    *(undefined4 *)(iVar3 + 0x7c) = 0;
  }
  (**(code **)(**(int **)(iVar3 + 0x10) + 0x2c))
            (*(int **)(iVar3 + 0x10),param_2,param_3,iVar3 + 0x78);
  (**(code **)(**(int **)(iVar3 + 8) + 0x2c))(*(int **)(iVar3 + 8),param_2,param_3,iVar3 + 0x78);
  local_a0 = (uint)local_a0._1_3_;
  __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
            ((ulonglong)*(uint *)(iVar3 + 0x78),
             (ulonglong)*(uint *)(iVar3 + 0x78) +
             ((ulonglong)*(uint *)(iVar3 + 0x7c) & 0x1fffffff) * 8,local_a0);
  iVar6 = (int)param_4;
  if (*(int *)(iVar6 + 4) != 0) {
    *(undefined4 *)(iVar6 + 4) = 0;
  }
  if (*(uint *)(iVar6 + 8) < *(uint *)(iVar3 + 0x7c)) {
    local_9c = local_9c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (param_4,*(uint *)(iVar3 + 0x7c),local_9c);
  }
  iVar6 = *(int *)(iVar3 + 0x78);
  dVar9 = 0.0;
  pfVar1 = (float *)param_2;
  dVar8 = (double)pfVar1[2];
  dVar7 = (double)pfVar1[1];
  dVar10 = (double)*pfVar1;
  do {
    if (iVar6 == *(int *)(iVar3 + 0x78) + *(int *)(iVar3 + 0x7c) * 8) {
LAB_001a4cb4:
      if (*(int *)(iVar3 + 0x7c) != 0) {
        *(undefined4 *)(iVar3 + 0x7c) = 0;
      }
      FUN_007a4518();
      return;
    }
    local_90 = *(IObject **)(iVar6 + 4);
    if ((((param_5 & 0xffffffff) == 0) ||
        (cVar5 = (**(code **)*(undefined4 *)param_5)(param_5), cVar5 != '\0')) &&
       (piVar4 = (int *)dice::ref2::world::getGeometry(local_90,&pIStack_8c), piVar4 != (int *)0x0))
    {
      if ((param_6 & 0xff) == 0) {
        local_98 = local_98 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (param_4,&local_90,local_98);
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xb54616fc);
        if (piVar4 != (int *)0x0) {
          local_7c = (float)dVar9;
          local_78 = (float)dVar9;
          local_74 = (float)dVar9;
          local_70 = (float)dVar9;
          local_6c = (float)dVar9;
          local_68 = (float)dVar9;
          local_64 = (float)dVar10;
          local_60 = (float)dVar7;
          local_5c = (float)dVar8;
          uVar2 = (**(code **)(*(int *)local_90 + 0x38))();
          cVar5 = (**(code **)(*piVar4 + 0xc))
                            (piVar4,0,uVar2,&local_64,param_3,&local_7c,&local_70,auStack_88);
          if (cVar5 != '\0') {
            local_94 = local_94 & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (param_4,&local_90,local_94);
            goto LAB_001a4cb4;
          }
        }
      }
    }
    iVar6 = iVar6 + 8;
  } while( true );
}


