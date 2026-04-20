// Original: __unguarded_partition<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
// Cleaned: TSC::sample
// Address: 0x084202B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::TSC_sample* std::__unguarded_partition<dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample>(dice::ref2::io::TSC_sample*, dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample) */

TSC_sample *
std::__unguarded_partition<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
          (TSC_sample *param_1,TSC_sample *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  TSC_sample *pTVar6;
  
  do {
    bVar5 = true;
    if ((param_4 <= *(uint *)(param_1 + 4)) &&
       ((*(uint *)(param_1 + 4) != param_4 || (param_3 <= *(uint *)param_1)))) {
      bVar5 = false;
    }
    if (!bVar5) {
      do {
        pTVar6 = param_2;
        param_2 = pTVar6 + -0x10;
        bVar5 = true;
        if ((*(uint *)(pTVar6 + -0xc) <= param_4) &&
           ((param_4 != *(uint *)(pTVar6 + -0xc) || (*(uint *)param_2 <= param_3)))) {
          bVar5 = false;
        }
      } while (bVar5);
      if (param_2 <= param_1) {
        return param_1;
      }
      uVar1 = *(uint *)(param_1 + 0xc);
      uVar2 = *(uint *)param_1;
      uVar3 = *(uint *)(param_1 + 4);
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)param_1 = *(uint *)param_2;
      *(uint *)(param_1 + 4) = *(uint *)(pTVar6 + -0xc);
      *(uint *)(param_1 + 8) = *(uint *)(pTVar6 + -8);
      *(uint *)(param_1 + 0xc) = *(uint *)(pTVar6 + -4);
      *(uint *)(pTVar6 + -8) = uVar4;
      *(uint *)param_2 = uVar2;
      *(uint *)(pTVar6 + -0xc) = uVar3;
      *(uint *)(pTVar6 + -4) = uVar1;
    }
    param_1 = param_1 + 0x10;
  } while( true );
}

