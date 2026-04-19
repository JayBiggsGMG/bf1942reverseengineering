// Function: FUN_005fca20
// Address: 005fca20


uint FUN_005fca20(float *param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *unaff_EBX;
  uint unaff_EBP;
  float *pfVar4;
  undefined4 *unaff_retaddr;
  float local_54 [4];
  float fStack_44;
  float fStack_40;
  undefined1 auStack_28 [40];
  
  local_54[0] = 0.0;
  iVar1 = (**(code **)(*param_2 + 0xc))();
  if (iVar1 != 0) {
    FUN_0040caf0(1);
    local_54[1] = (float)FUN_0040caf0(1);
    do {
      pfVar2 = (float *)(**(code **)(*param_2 + 0x10))(auStack_28,local_54[0]);
      pfVar4 = local_54;
      for (iVar1 = 9; pfVar2 = pfVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *pfVar4 = *pfVar2;
        pfVar4 = pfVar4 + 1;
      }
      *unaff_retaddr = 0xc61c3c00;
      *unaff_EBX = 0x461c3c00;
      if ((((local_54[0] <= *param_1) && (local_54[1] <= param_1[1])) && (local_54[2] <= param_1[2])
          ) && (((*param_1 < local_54[3] != (*param_1 == local_54[3]) &&
                 (param_1[1] < fStack_44 != (param_1[1] == fStack_44))) &&
                (param_1[2] < fStack_40 != (param_1[2] == fStack_40))))) {
        return unaff_EBP;
      }
      unaff_EBP = unaff_EBP + 1;
      uVar3 = (**(code **)(*param_2 + 0xc))();
    } while (unaff_EBP < uVar3);
  }
  return 0;
}


