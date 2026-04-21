// Original: ciCallCallback
// Cleaned: ciCallCallback
// Address: 0x08103DF0


void __regparm2
ciCallCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = param_4[3];
  switch(*param_4) {
  case 0:
  case 1:
  case 0xc:
  case 0xd:
    puVar2 = (undefined4 *)param_4[2];
    uVar4 = uVar3;
    goto LAB_08103e18;
  case 2:
  case 5:
  case 6:
  case 8:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x1b:
    puVar2 = (undefined4 *)param_4[2];
    goto LAB_08103ea8;
  case 3:
  case 9:
  case 10:
  case 0x1a:
    puVar2 = (undefined4 *)param_4[2];
    uVar4 = puVar2[1];
    param_2 = uVar3;
LAB_08103e18:
    (*(code *)param_4[1])(param_3,*puVar2,uVar4,param_2);
    break;
  case 4:
  case 0x13:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1c:
  case 0x1d:
    puVar2 = (undefined4 *)param_4[2];
    goto LAB_08103ec5;
  case 7:
  case 0xe:
  case 0xf:
  case 0x14:
  case 0x17:
  case 0x1e:
    puVar2 = (undefined4 *)param_4[2];
    goto LAB_08103ec5;
  case 0x10:
    puVar2 = (undefined4 *)param_4[2];
    pcVar1 = (code *)param_4[1];
    ciJoinCallbackCalled(param_3,puVar2[2],pcVar1,pcVar1);
    (*pcVar1)(param_3,*puVar2,puVar2[1],puVar2[2],uVar3);
    break;
  case 0x15:
    puVar2 = (undefined4 *)param_4[2];
    (*(code *)param_4[1])
              (param_3,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5],puVar2[6],uVar3);
    break;
  case 0x1f:
    puVar2 = (undefined4 *)param_4[2];
LAB_08103ec5:
    uVar3 = puVar2[3];
LAB_08103ea8:
    (*(code *)param_4[1])(param_3,*puVar2,puVar2[1],puVar2[2],uVar3);
  }
  ciFreeCallbackData();
  return;
}

