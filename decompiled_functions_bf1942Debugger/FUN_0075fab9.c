/*
 * Program: BF1942_r.exe
 * Function: FUN_0075fab9
 * Entry: 0075fab9
 * Naming: address-based
 */


undefined4 FUN_0075fab9(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  float10 fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *in_ECX;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  float local_8;
  
  in_ECX[1] = param_1;
  *(undefined1 *)(in_ECX + 6) = param_4;
  iVar2 = FUN_00574c54();
  iVar2 = iVar2 - param_1;
  if (iVar2 < 1) {
    uVar3 = 0;
  }
  else {
    iVar6 = iVar2 * 3;
    in_ECX[2] = iVar6;
    piVar4 = (int *)thunk_FUN_00494ed3(iVar2 * 0x30 + 4);
    if (piVar4 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = piVar4 + 1;
      *piVar4 = iVar6;
      _vector_constructor_iterator_(piVar5,0x10,iVar6,(_func_void_ptr_void_ptr *)&LAB_0075ed70);
    }
    in_ECX[4] = (int)piVar5;
    _param_4 = 0;
    iVar2 = (**(code **)(*in_ECX + 0x1c))();
    if (0 < iVar2) {
      do {
        param_1 = 3;
        do {
          thunk_FUN_0047b1a5(0);
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        FUN_0075fa21(_param_4,param_2,local_40);
        FUN_005bc030(local_40);
        FUN_005bc030(local_30);
        FUN_005bc030(local_20);
        thunk_FUN_00417ee8(local_40,0x10,3,&LAB_00737337);
        _param_4 = _param_4 + 1;
        iVar2 = (**(code **)(*in_ECX + 0x1c))();
      } while (_param_4 < iVar2);
    }
    in_ECX[3] = param_3;
    iVar2 = FUN_0075e708();
    iVar2 = thunk_FUN_00494ed3(iVar2 << 2);
    local_8 = 0.0;
    in_ECX[5] = iVar2;
    iVar6 = 0;
    _param_4 = 0;
    iVar2 = (**(code **)(*in_ECX + 0x1c))();
    if (0 < iVar2) {
      do {
        local_c = 0;
        if (0 < param_3) {
          do {
            iVar2 = local_c + 1;
            local_10 = iVar2;
            fVar7 = (float10)FUN_0075ef0f(_param_4,(float)local_c / (float)param_3 + (float)_param_4
                                          ,(float)iVar2 / (float)param_3 + (float)_param_4,10);
            fVar1 = (float10)local_8;
            local_8 = (float)(fVar7 + fVar1);
            *(float *)(in_ECX[5] + iVar6 * 4) = (float)(fVar7 + fVar1);
            iVar6 = iVar6 + 1;
            local_c = iVar2;
          } while (iVar2 < param_3);
        }
        _param_4 = _param_4 + 1;
        iVar2 = (**(code **)(*in_ECX + 0x1c))();
      } while (_param_4 < iVar2);
    }
    uVar3 = 1;
  }
  return uVar3;
}


