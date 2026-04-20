/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::pathfinding_localSearch
 * Entry: 0060d488
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::pathfinding_localSearch(int, float, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::pathfinding_localSearch
          (ToolDebugPathfinding *this,int param_1,float param_2,Vec3 *param_3,Vec3 *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  ToolDebugPathfinding TVar8;
  float *in_r7;
  undefined4 local_7c;
  undefined **local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  
  piVar6 = IAIPathfinding::instance;
  bVar1 = IAIPathfinding::instance != (int *)0x0;
  *(undefined4 *)(**(int **)(this + 0x84) + 4) = 0;
  if (((bVar1) && (this[0x2a] != (ToolDebugPathfinding)0x0)) &&
     (this[0x2b] != (ToolDebugPathfinding)0x0)) {
    cVar7 = (**(code **)(*piVar6 + 0x5c))((double)param_2,piVar6,&local_7c,param_3);
    if (cVar7 != '\0') {
      local_74 = **(undefined4 **)(this + 0x84);
      local_78 = &PTR_FUN_00941dd0;
      Timer::update();
      local_70 = (int)(MapPos::mInvScaleX * *(float *)param_4);
      local_58 = (longlong)local_70;
      local_64 = (int)(MapPos::mInvScaleX * *in_r7);
      local_40 = (longlong)local_64;
      local_6c = (int)(MapPos::mInvScaleY * *(float *)(param_4 + 4));
      local_50 = (longlong)local_6c;
      local_68 = (int)(MapPos::mInvScaleZ * *(float *)(param_4 + 8));
      local_48 = (longlong)local_68;
      local_60 = (int)(MapPos::mInvScaleY * in_r7[1]);
      local_38 = (longlong)local_60;
      local_5c = (int)(MapPos::mInvScaleZ * in_r7[2]);
      local_30 = (longlong)local_5c;
      TVar8 = (ToolDebugPathfinding)
              (**(code **)(*piVar6 + 100))
                        ((double)*(float *)(this + 0xc),piVar6,local_7c,param_1,&local_70,&local_64,
                         local_60,&DAT_00941db8,&local_78);
      this[0x6c] = TVar8;
      Timer::update();
      (**(code **)(*piVar6 + 0x60))(piVar6,&local_7c);
      if (this[0x6c] != (ToolDebugPathfinding)0x0) {
        fVar2 = *(float *)(param_4 + 8);
        fVar3 = *in_r7;
        iVar5 = ((undefined4 *)**(undefined4 **)(this + 0x84))[1];
        fVar4 = in_r7[2];
        piVar6 = *(int **)**(undefined4 **)(this + 0x84);
        *piVar6 = (int)*(float *)param_4;
        piVar6[2] = (int)fVar2;
        piVar6[(iVar5 + -1) * 3] = (int)fVar3;
        (piVar6 + (iVar5 + -1) * 3)[2] = (int)fVar4;
      }
    }
  }
  return;
}


