/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::exitAndPlaceCameraIfApplicable
 * Entry: 00401790
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00401838) */
/* dice::bf::GameServer::exitAndPlaceCameraIfApplicable(dice::ref2::world::IObject*,
   dice::bf::BFPlayer*, dice::ref2::world::IPlayerControlObject*) */

void __thiscall
dice::bf::GameServer::exitAndPlaceCameraIfApplicable
          (GameServer *this,IObject *param_1,BFPlayer *param_2,IPlayerControlObject *param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  double dVar9;
  undefined1 auStack_b0 [4];
  int local_ac;
  undefined1 *local_a8;
  int local_a4;
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined **local_98 [2];
  undefined4 local_90;
  undefined2 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  
  iVar6 = *(int *)(param_2 + 0x7c);
  (**(code **)(*(int *)this + 0x70))(this,param_2,0);
  if (param_3 != (IPlayerControlObject *)0x0) {
    param_3 = param_3 + -0x10c;
  }
  iVar2 = *(int *)(param_3 + 0x4c);
  dVar9 = (double)*(float *)(iVar2 + 0x2b8);
  if (((0.0 < dVar9) &&
      (piVar3 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2), piVar3 != (int *)0x0)) &&
     (iVar6 == piVar3[0x12])) {
    piVar5 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    while (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
      if (piVar4 != (int *)0x0) goto LAB_004018c8;
      piVar5 = (int *)piVar5[0x14];
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_004018c8:
    if (piVar4 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar4 + 0x34))();
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((allocator *)&local_a4);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_a4,
                 *(undefined4 *)(iVar6 + 8),iVar6 + 4);
      if (local_a4 != 0) {
        puVar7 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
        local_88 = *puVar7;
        local_80 = puVar7[1];
        local_78 = puVar7[2];
        local_70 = puVar7[3];
        uVar8 = puVar7[4];
        local_68._4_4_ = (float)uVar8;
        local_60._0_4_ = (float)((ulonglong)puVar7[5] >> 0x20);
        local_68._0_4_ = (float)((ulonglong)uVar8 >> 0x20);
        local_58 = (float)((ulonglong)puVar7[6] >> 0x20);
        fVar1 = *(float *)(iVar2 + 0x2b4);
        fStack_54 = (float)puVar7[6];
        local_50 = (float)((ulonglong)puVar7[7] >> 0x20);
        _local_58 = CONCAT44(local_58 - local_68._0_4_ * fVar1,fStack_54 - local_68._4_4_ * fVar1);
        _local_50 = CONCAT44(local_50 - local_60._0_4_ * fVar1,(int)puVar7[7]);
        local_68 = uVar8;
        local_60 = puVar7[5];
        (**(code **)(**(int **)(local_9c + 8) + 0x4c))(dVar9,*(int **)(local_9c + 8),&local_88);
        local_90 = 0;
        local_98[0] = &PTR_getType_0092aabc;
        local_8c = *(undefined2 *)(piVar3[0x1a] + 4);
        (**(code **)(*(int *)param_2 + 0x48))(param_2);
        iVar6 = getClient((int)this);
        if ((iVar6 != 0) && (*(char *)(iVar6 + 8) != '\0')) {
          GameEventManager::addEvent
                    (*(GameEventManager **)(iVar6 + 0x20),(StreamableEvent *)local_98);
        }
        local_98[0] = (undefined **)&DAT_0092abdc;
      }
      local_a8 = auStack_a0;
      local_ac = local_9c;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_b0,&local_a4,&local_ac,&local_a8);
    }
  }
  return;
}


