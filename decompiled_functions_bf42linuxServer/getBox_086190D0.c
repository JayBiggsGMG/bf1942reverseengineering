// Original: getBox
// Cleaned: getBox
// Address: 0x086190D0


/* dice::bf::ai::CommonControls::getBox(dice::bf::ai::Bot*, dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&) */

bool dice::bf::ai::CommonControls::getBox
               (Bot *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int *piVar5;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c [2];
  undefined4 local_154;
  
  piVar5 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar5 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  piVar5 = (int *)0x0;
  if (iVar4 != -0x24) {
    piVar5 = *(int **)(iVar4 + 0x2c);
  }
  local_160 = *(undefined4 *)(param_2 + 4);
  local_164 = *(undefined4 *)param_2;
  iVar4 = (**(code **)(**(int **)(piVar5[1] + 0x20) + 0x98))
                    (*(int **)(piVar5[1] + 0x20),2,local_160,local_160);
  uVar1 = *(undefined4 *)(*(int *)(iVar4 + 0x14) + 4);
  cVar2 = (**(code **)(*IAIPathfinding::instance + 0x78))(IAIPathfinding::instance,uVar1,&local_164)
  ;
  if (cVar2 != '\x01') {
    cVar2 = (**(code **)(*piVar5 + 0x20))(piVar5,local_15c,extraout_EDX,extraout_EDX);
    if (cVar2 == '\0') {
      return false;
    }
    *(undefined4 *)param_2 = local_15c[0];
    *(undefined4 *)(param_2 + 4) = local_154;
  }
  iVar4 = (**(code **)(**(int **)(piVar5[1] + 0x20) + 0x98))
                    (*(int **)(piVar5[1] + 0x20),2,uVar1,uVar1);
  cVar2 = (**(code **)(*IAIPathfinding::instance + 0x3c))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar4 + 0x14) + 4),param_2,
                     param_3,param_4,param_5);
  return cVar2 != '\0';
}

