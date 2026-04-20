/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleExplosion
 * Entry: 003fe500
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003fe87c) */
/* dice::bf::GameServer::handleExplosion(dice::ref2::Pos3, float, int, float, int,
   dice::ref2::world::IArmor*, int, int, float, dice::ref2::world::IObject*, float, __bool8,
   __bool8) */

void dice::bf::GameServer::handleExplosion
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar9;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  IPlayer *pIVar8;
  BFPlayer *this;
  undefined8 in_r10;
  int *piVar10;
  ulonglong uVar11;
  double extraout_f1;
  double dVar12;
  double dVar13;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  uint in_stack_00000040;
  undefined4 in_stack_00000048;
  byte in_stack_00000057;
  __tree_node_base *local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [4];
  undefined4 local_b4;
  undefined *local_b0;
  undefined1 auStack_ac [4];
  undefined *local_a8 [2];
  ObjectFlagPredicator aOStack_a0 [8];
  int *local_98;
  int local_94;
  undefined4 local_90;
  uint local_8c;
  
  uVar3 = FUN_007a44c8();
  uVar2 = in_stack_00000040;
  local_8c = (uint)in_stack_00000057;
  local_98 = (int *)0x0;
  local_94 = 0;
  local_90 = 0;
  dVar12 = extraout_f1;
  in_stack_0000001c = param_6;
  in_stack_00000020 = param_7;
  in_stack_00000024 = param_8;
  if (DAT_00a63128 == '\0') {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)&DAT_00a6310c);
    ___register_global_object
              (&DAT_00a6310c,
               std::
               list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
               ::~list,&DAT_00a63118);
    DAT_00a63128 = '\x01';
  }
  ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_a0,0x2000000);
  (**(code **)(*ref2::world::objectManager + 0x30))
            (dVar12,ref2::world::objectManager,&stack0x0000001c);
  bVar1 = false;
  dVar13 = (double)(float)(1.0 / dVar12);
  if (local_98 != local_98 + local_94) {
    uVar11 = ZEXT48(&DAT_00a6310c);
    for (piVar10 = local_98; piVar10 != local_98 + local_94; piVar10 = piVar10 + 1) {
      piVar5 = (int *)*piVar10;
      local_b4 = *(undefined4 *)((int)uVar11 + 8);
      local_b0 = &DAT_00a63110;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_b8,&DAT_00a6310c,&local_b4,&local_b0);
      if (piVar5 == (int *)0x0) {
        local_bc = 0;
      }
      else {
        local_bc = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      local_a8[0] = &DAT_00a63110;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_ac,&DAT_00a6310c,local_a8,&local_bc);
      if (piVar5 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      while (piVar7 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar7 + 0x20))(piVar7,&DAT_0000c4a4,&DAT_0000c4a4);
        if (iVar4 != 0) goto LAB_003fe740;
        piVar7 = (int *)piVar7[0x14];
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
      }
      iVar4 = 0;
LAB_003fe740:
      if ((iVar4 != 0) &&
         (cVar9 = handleExplosionOnObject
                            (dVar13,dVar12,param_2,param_3,param_4,uVar3,piVar5,in_stack_0000001c,
                             in_stack_00000020,in_stack_00000024), cVar9 != '\0')) {
        bVar1 = true;
      }
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      while (piVar5 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
        if (piVar7 != (int *)0x0) goto LAB_003fe824;
        piVar5 = (int *)piVar5[0x14];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
      }
      piVar7 = (int *)0x0;
LAB_003fe824:
      if (piVar7 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar7 + 0x40))();
        local_c0 = *(__tree_node_base **)(iVar4 + 8);
        while (local_c0 != (__tree_node_base *)(iVar4 + 4)) {
          piVar5 = (int *)(**(code **)(**(int **)(local_c0 + 0x10) + 0x10))();
          if ((piVar5 != (int *)0x0) && ((piVar5[1] & 1U) == 0)) {
            piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
            while (piVar7 != (int *)0x0) {
              iVar6 = (**(code **)(*piVar7 + 0x20))(piVar7,&DAT_0000c4a4,&DAT_0000c4a4);
              if (iVar6 != 0) goto LAB_003fe904;
              piVar7 = (int *)piVar7[0x14];
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
              }
            }
            iVar6 = 0;
LAB_003fe904:
            if ((iVar6 != 0) &&
               (cVar9 = handleExplosionOnObject
                                  (dVar13,dVar12,param_2,param_3,param_4,uVar3,piVar5,
                                   in_stack_0000001c,in_stack_00000020,in_stack_00000024),
               cVar9 != '\0')) {
              bVar1 = true;
            }
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_c0)
          ;
        }
      }
    }
  }
  if (((bVar1) && ((local_8c & 0xff) == 0)) && (0 < (int)uVar2)) {
    pIVar8 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,in_r10);
    pIVar8 = (IPlayer *)getBFPlayer(pIVar8);
    if (pIVar8 != (IPlayer *)0x0) {
      this = (BFPlayer *)getBFPlayer(pIVar8);
      BFPlayer::addBulletsGivingDamage(this,uVar2);
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_98);
  FUN_007a4514();
  return;
}


