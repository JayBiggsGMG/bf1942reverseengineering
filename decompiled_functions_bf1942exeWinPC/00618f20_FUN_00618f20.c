// Function: FUN_00618f20
// Address: 00618f20


bool __fastcall FUN_00618f20(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 != DAT_008dcd14) {
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (iVar1 != DAT_008dcd28) {
      iVar1 = (**(code **)(*param_1 + 0xc))();
      if (iVar1 != DAT_008dccdc) {
        iVar1 = (**(code **)(*param_1 + 0xc))();
        if (iVar1 != DAT_008dccb8) {
          iVar1 = (**(code **)(*param_1 + 0xc))();
          if (iVar1 != DAT_008dcd18) {
            iVar1 = (**(code **)(*param_1 + 0xc))();
            if (iVar1 != DAT_008dccb0) {
              iVar1 = (**(code **)(*param_1 + 0xc))();
              if (iVar1 != DAT_008dccb4) {
                iVar1 = (**(code **)(*param_1 + 0xc))();
                if (iVar1 != DAT_008dcce0) {
                  iVar1 = (**(code **)(*param_1 + 0xc))();
                  return iVar1 != DAT_008dcd54;
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}


