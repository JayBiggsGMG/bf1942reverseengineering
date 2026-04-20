/*
 * Program: BF1942_r.exe
 * Function: FUN_0076f1e2
 * Entry: 0076f1e2
 * Naming: address-based
 */


void FUN_0076f1e2(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_10;
  
  uVar2 = param_1;
  uVar5 = param_2;
  local_10 = param_4;
  do {
    iVar7 = param_4;
    local_10 = local_10 + -1;
    if (param_3 == 0) {
      if (param_4 != 0) {
        iVar4 = param_5 + -1;
        bVar3 = (byte)iVar4;
        FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0,local_10,iVar4);
        FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,0,local_10,iVar4);
        FUN_0076f1e2(param_1,(1 << (bVar3 & 0x1f)) + uVar5,0,local_10,iVar4);
        goto LAB_0076f26e;
      }
      bVar3 = (byte)param_5;
      if ((1 << (bVar3 & 0x1f) & ((uVar5 & 0xffff) >> 8 ^ uVar5 & 0xffff)) == 0) {
        param_4 = 0x101 << (bVar3 & 0x1f);
        iVar7 = 0 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,iVar7,1 << (bVar3 & 0x1f),param_4);
        param_2 = 0x100 << (bVar3 & 0x1f);
        param_1 = iVar7;
      }
      else {
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_4 = 1 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,0 << (bVar3 & 0x1f),param_4,iVar7);
        param_2 = 0x101 << (bVar3 & 0x1f);
        param_1 = iVar7;
      }
LAB_0076fcb7:
      FUN_0076f079(uVar2,uVar5,param_1,param_4,param_2);
switchD_0076f297_default:
      return;
    }
    iVar4 = param_5 + -1;
    bVar3 = (byte)iVar4;
    if (param_4 == 0) {
      switch(param_3) {
      case 1:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        break;
      case 2:
        iVar4 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar4);
        iVar7 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,iVar4,param_4,iVar7);
        goto LAB_0076f766;
      case 3:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
        break;
      case 4:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        goto LAB_0076f865;
      case 5:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        goto LAB_0076f8f2;
      case 6:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
LAB_0076f865:
        param_1 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
        iVar7 = 0x201 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_1,param_4,iVar7);
LAB_0076f766:
        param_5 = 0x202 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_5);
LAB_0076fb98:
        param_1 = 2 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_5,param_4,param_1);
        goto LAB_0076fcb7;
      case 7:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
LAB_0076f8f2:
        param_1 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
        iVar7 = 0x201 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_1,param_4,iVar7);
        param_1 = iVar7;
        goto LAB_0076f936;
      case 8:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        goto LAB_0076f97f;
      case 9:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        goto LAB_0076fa5a;
      case 10:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
LAB_0076f97f:
        param_1 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
LAB_0076fb54:
        param_5 = 0x202 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_1,param_4,param_5);
        iVar7 = 0x102 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_5,param_4,iVar7);
        param_5 = iVar7;
        goto LAB_0076fb98;
      case 0xb:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
LAB_0076fa5a:
        param_1 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
LAB_0076fc3b:
        param_5 = 0x202 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_1,param_4,param_5);
        iVar7 = 0x102 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_5,param_4,iVar7);
        param_5 = iVar7;
        goto LAB_0076fc7f;
      case 0xc:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        goto LAB_0076fb10;
      case 0xd:
        param_4 = 0x101 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        iVar7 = param_2;
        goto LAB_0076fbf7;
      case 0xe:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
LAB_0076fb10:
        param_1 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
        iVar7 = 0x201 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_1,param_4,iVar7);
        param_1 = iVar7;
        goto LAB_0076fb54;
      case 0xf:
        iVar7 = 0x100 << (bVar3 & 0x1f);
        param_2 = 0 << (bVar3 & 0x1f);
        param_4 = 0x101 << (bVar3 & 0x1f);
        FUN_0076f079(param_1,uVar5,param_2,param_4,iVar7);
LAB_0076fbf7:
        param_1 = 0x200 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
        iVar7 = 0x201 << (bVar3 & 0x1f);
        FUN_0076f079(uVar2,uVar5,param_1,param_4,iVar7);
        param_1 = iVar7;
        goto LAB_0076fc3b;
      default:
        goto switchD_0076f297_default;
      }
      param_1 = 0x200 << (bVar3 & 0x1f);
      FUN_0076f079(uVar2,uVar5,iVar7,param_4,param_1);
LAB_0076f936:
      param_5 = 0x202 << (bVar3 & 0x1f);
      FUN_0076f079(uVar2,uVar5,param_1,param_4,param_5);
LAB_0076fc7f:
      param_1 = 2 << (bVar3 & 0x1f);
      FUN_0076f079(uVar2,uVar5,param_5,param_4,param_1);
      iVar7 = 1 << (bVar3 & 0x1f);
      FUN_0076f079(uVar2,uVar5,param_1,param_4,iVar7);
      param_1 = iVar7;
      goto LAB_0076fcb7;
    }
    iVar1 = param_4 + -1;
    switch(param_3) {
    case 1:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,9,iVar1,iVar4);
      uVar6 = 0;
      break;
    case 2:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,6,iVar1,iVar4);
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,3,iVar1,iVar4);
      uVar6 = 0;
      goto LAB_0076f2dd;
    case 3:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0xf,iVar1,iVar4);
      uVar6 = 3;
      break;
    case 4:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0,iVar1,iVar4);
      uVar6 = 0xc;
      goto LAB_0076f37f;
    case 5:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,9,iVar1,iVar4);
      uVar6 = 0xc;
      goto LAB_0076f425;
    case 6:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,6,iVar1,iVar4);
      uVar6 = 0xf;
LAB_0076f37f:
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      uVar6 = 0;
LAB_0076f39d:
      param_4 = param_4 + -1;
      FUN_0076f1e2(param_1,(1 << (bVar3 & 0x1f)) + uVar5,uVar6,param_4,iVar4);
      param_3 = 6;
      goto LAB_0076f270;
    case 7:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0xf,iVar1,iVar4);
      uVar6 = 0xf;
LAB_0076f425:
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      uVar6 = 3;
      goto LAB_0076f39d;
    case 8:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0,iVar1,iVar4);
      uVar6 = 0;
      goto LAB_0076f468;
    case 9:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,9,iVar1,iVar4);
      uVar6 = 0;
      goto LAB_0076f4f2;
    case 10:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,6,iVar1,iVar4);
      uVar6 = 3;
LAB_0076f468:
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      uVar6 = 0xc;
LAB_0076f510:
      FUN_0076f1e2(param_1,(1 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      param_3 = 9;
      goto LAB_0076f270;
    case 0xb:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0xf,iVar1,iVar4);
      uVar6 = 3;
LAB_0076f4f2:
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      uVar6 = 0xf;
      goto LAB_0076f510;
    case 0xc:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0,iVar1,iVar4);
      uVar6 = 0xc;
      goto LAB_0076f54d;
    case 0xd:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,9,iVar1,iVar4);
      uVar6 = 0xc;
      goto LAB_0076f5d7;
    case 0xe:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,6,iVar1,iVar4);
      uVar6 = 0xf;
LAB_0076f54d:
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      uVar6 = 0xc;
LAB_0076f5f5:
      FUN_0076f1e2(param_1,(1 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      param_3 = 0xf;
      goto LAB_0076f270;
    case 0xf:
      FUN_0076f1e2(param_1,(0 << (bVar3 & 0x1f)) + uVar5,0xf,iVar1,iVar4);
      uVar6 = 0xf;
LAB_0076f5d7:
      FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
      uVar6 = 0xf;
      goto LAB_0076f5f5;
    default:
      goto switchD_0076f297_default;
    }
    FUN_0076f1e2(param_1,(0x100 << (bVar3 & 0x1f)) + uVar5,uVar6,iVar1,iVar4);
    uVar6 = 3;
LAB_0076f2dd:
    FUN_0076f1e2(param_1,(1 << (bVar3 & 0x1f)) + uVar5,uVar6,param_4 + -1,iVar4);
LAB_0076f26e:
    param_3 = 0;
LAB_0076f270:
    param_4 = iVar7 + -1;
    param_5 = param_5 + -1;
    uVar5 = uVar5 + (0x101 << ((byte)param_5 & 0x1f));
  } while( true );
}


