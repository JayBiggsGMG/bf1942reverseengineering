// Original: ciCallCallbacks
// Cleaned: ciCallCallbacks
// Address: 0x08103EE0


void ciCallCallbacks(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_EBX;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar3 = 0;
  do {
    while( true ) {
      iVar1 = ArrayLength(*(undefined4 *)(param_1 + 0x394));
      if (iVar1 <= iVar3) {
        return;
      }
      uVar4 = ArrayNth(*(undefined4 *)(param_1 + 0x394),iVar3,unaff_EBX,unaff_EBX);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      unaff_EBX = (undefined4 *)uVar4;
      if (unaff_EBX[5] == 0) break;
      uVar4 = ciInChannel(param_1,unaff_EBX[5],uVar2,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        ciFreeCallbackData();
        ArrayDeleteAt(*(undefined4 *)(param_1 + 0x394),iVar3);
      }
      else {
        if ((unaff_EBX[5] == 0) ||
           (iVar1 = ciWasJoinCallbackCalled(param_1,unaff_EBX[5],uVar2,uVar2), iVar1 != 0)) break;
LAB_08103f30:
        iVar3 = iVar3 + 1;
      }
    }
    if ((param_2 != 0) && (unaff_EBX[4] != param_2)) goto LAB_08103f30;
    local_3c = *unaff_EBX;
    local_38 = unaff_EBX[1];
    local_34 = unaff_EBX[2];
    local_30 = unaff_EBX[3];
    local_2c = unaff_EBX[4];
    local_28 = unaff_EBX[5];
    ArrayDeleteAt(*(undefined4 *)(param_1 + 0x394),iVar3,unaff_EBX,unaff_EBX);
    ciCallCallback(param_1,&local_3c);
    unaff_EBX = (undefined4 *)0x0;
    if (param_2 != 0) {
      return;
    }
  } while( true );
}

