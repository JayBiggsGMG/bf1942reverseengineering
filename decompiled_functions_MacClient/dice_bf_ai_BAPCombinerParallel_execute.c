/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerParallel::execute
 * Entry: 006f41dc
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerParallel::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPCombinerParallel::execute
          (BAPCombinerParallel *this,ulonglong param_2_00,char *param_2,BAPCombinerParallel *param_4
          )

{
  int iVar1;
  char cVar2;
  BAPCombinerParallel BVar3;
  int *piVar5;
  ulonglong uVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_40;
  char local_3f [63];
  
  uVar7 = 0;
  uVar8 = 0;
  *param_4 = this[0x24];
  *param_2 = '\x01';
  uVar6 = param_2_00;
  piVar5 = (int *)BotMain::getPlanInterpreter((BotMain *)param_2_00);
  iVar1 = *(int *)(this + 0x30);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
  while( true ) {
    if (*(BAPCombinerParallel **)(this + 0x20) == this + 0x18) break;
    uVar4 = (**(code **)(**(int **)(*(BAPCombinerParallel **)(this + 0x20) + 8) + 0xc))();
    if ((uVar7 & uVar6) == 0 && (uVar8 & uVar4) == 0) {
      uVar8 = uVar8 | uVar4;
      uVar7 = uVar7 | uVar6;
      uVar6 = (ulonglong)*(uint *)(*(int *)(this + 0x20) + 8);
      (**(code **)(*piVar5 + 8))(piVar5,uVar6,param_2_00,local_3f,&local_40);
      cVar2 = '\0';
      if ((*param_2 != '\0') && (local_3f[0] != '\0')) {
        cVar2 = '\x01';
      }
      *param_2 = cVar2;
      if (this[0x24] == (BAPCombinerParallel)0x0) {
        BVar3 = (BAPCombinerParallel)0x0;
        if ((*param_4 != (BAPCombinerParallel)0x0) || (local_40 != '\0')) {
          BVar3 = (BAPCombinerParallel)0x1;
        }
        *param_4 = BVar3;
      }
      else {
        BVar3 = (BAPCombinerParallel)0x0;
        if ((*param_4 != (BAPCombinerParallel)0x0) && (local_40 != '\0')) {
          BVar3 = (BAPCombinerParallel)0x1;
        }
        *param_4 = BVar3;
      }
      *(char *)(iVar1 + 8) = local_40;
    }
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(*(int *)(this + 0x20) + 4);
  }
  return 1;
}


