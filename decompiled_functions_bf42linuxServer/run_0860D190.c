// Original: run
// Cleaned: run
// Address: 0x0860D190


/* dice::bf::ai::Scheduler::run() */

undefined4 __thiscall dice::bf::ai::Scheduler::run(Scheduler *this)

{
  undefined4 uVar1;
  Task *pTVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  ushort uVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  double dVar8;
  undefined8 uVar9;
  int local_17c;
  bool local_175;
  
  local_175 = true;
  lVar5 = (longdouble)ref2::io::System::getExactTime();
  *(double *)(this + 4) = (double)lVar5;
  dVar8 = *(double *)(this + 0xc);
  printf("Scheduler RUN START at %f\n",(double)lVar5);
  local_17c = 0;
  do {
    while ((pTVar2 = (Task *)peekFirstTask(this,local_175,local_17c), pTVar2 != (Task *)0x0 &&
           (*(double *)(pTVar2 + 4) < (double)(lVar5 + (longdouble)dVar8)))) {
      uVar3 = 0;
      if (local_17c != 0) {
        lVar6 = (longdouble)ref2::io::System::getExactTime();
        lVar7 = (longdouble)(double)(lVar5 + (longdouble)dVar8);
        uVar4 = (ushort)(lVar7 < lVar6) << 8 | (ushort)(NAN(lVar7) || NAN(lVar6)) << 10 |
                (ushort)(lVar7 == lVar6) << 0xe;
        uVar3 = CONCAT22(extraout_var,uVar4);
        if ((char)(uVar4 >> 8) != '\0') break;
      }
      local_175 = false;
      if (pTVar2[0x29] == (Task)0x0) {
        *(Task **)(this + 0x14) = pTVar2;
        *(undefined4 *)(this + 0x18) = 0;
        pTVar2[0x29] = (Task)0x1;
        uVar1 = *(undefined4 *)(pTVar2 + 0xc);
        uVar9 = CONCAT44(uVar3,local_17c);
        lVar6 = (longdouble)ref2::io::System::getExactTime();
        printf("Scheduler EXECUTE Task[%x] %s at %f, priority %d\n",pTVar2,uVar1,(double)lVar6,uVar9
               ,uVar3);
        (**(code **)(*(int *)pTVar2 + 8))();
      }
      if (pTVar2[0x28] != (Task)0x0) {
        pTVar2[0x29] = (Task)0x0;
      }
      if ((*(int *)(pTVar2 + 0x1c) == 0) && (pTVar2[0x29] != (Task)0x0)) {
        if (*(Task **)this == pTVar2) {
          return 0;
        }
        removeTask(this,pTVar2);
        (**(code **)(*(int *)pTVar2 + 0xc))();
      }
      else {
        *(double *)(pTVar2 + 4) = *(double *)(pTVar2 + 0x20) + *(double *)(this + 4);
      }
    }
    local_17c = local_17c + 1;
    if (2 < local_17c) {
      lVar5 = (longdouble)ref2::io::System::getExactTime();
      dVar8 = (double)(lVar5 - (longdouble)*(double *)(this + 4));
      lVar5 = (longdouble)ref2::io::System::getExactTime();
      printf("Scheduler RUN END at %f, total executed time %f\n",(double)lVar5,dVar8);
      return 1;
    }
  } while( true );
}

