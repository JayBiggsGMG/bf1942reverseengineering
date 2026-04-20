// Original: resetPhysics
// Cleaned: resetPhysics
// Address: 0x0814EA40


/* dice::bf::resetPhysics(dice::ref2::world::IPlayerObject*, bool) */

void __thiscall dice::bf::resetPhysics(bf *this,IPlayerObject *param_1,bool param_2)

{
  bf *this_00;
  undefined4 in_EAX;
  int *piVar1;
  bf *pbVar2;
  int iVar3;
  IPlayerObject *pIVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 != (int *)0x0) {
    in_EAX = (**(code **)(*piVar1 + 200))(piVar1);
  }
  piVar1 = (int *)(**(code **)(*(int *)this + 0x28))
                            (this,ref2::world::IID_IResponsePhysics,
                             ref2::world::IID_IResponsePhysics,in_EAX);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  piVar1 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  pbVar2 = (bf *)0x0;
  uVar5 = extraout_ECX;
  if (piVar1 != (int *)0x0) {
    pbVar2 = (bf *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_IPlayerObject,0,0);
    uVar5 = extraout_ECX_00;
  }
  do {
    this_00 = pbVar2;
    if (this_00 == (bf *)0x0) {
      return;
    }
    pIVar4 = (IPlayerObject *)((uint)param_1 & 0xff);
    if ((char)param_1 == '\0') {
      iVar3 = (**(code **)(*(int *)this_00 + 8))
                        (this_00,ref2::world::IID_IPlayerControlObject,uVar5,uVar5);
      pIVar4 = (IPlayerObject *)0x0;
      uVar5 = extraout_ECX_01;
      if (iVar3 == 0) goto LAB_0814ead4;
    }
    else {
LAB_0814ead4:
      resetPhysics(this_00,(IPlayerObject *)((uint)param_1 & 0xff),SUB41(pIVar4,0));
      uVar5 = extraout_ECX_02;
    }
    piVar1 = *(int **)(this_00 + 0x54);
    pbVar2 = (bf *)0x0;
    if (piVar1 != (int *)0x0) {
      pbVar2 = (bf *)(**(code **)(*piVar1 + 8))
                               (piVar1,ref2::world::IID_IPlayerObject,this_00,this_00);
      uVar5 = extraout_ECX_03;
    }
  } while( true );
}

