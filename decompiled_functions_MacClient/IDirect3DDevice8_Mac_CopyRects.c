/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CopyRects
 * Entry: 00018b68
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CopyRects(IDirect3DSurface8*, tagRECT const*, unsigned int,
   IDirect3DSurface8*, tagPOINT const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::CopyRects
          (IDirect3DDevice8_Mac *this,IDirect3DSurface8 *param_1,tagRECT *param_2,uint param_3,
          IDirect3DSurface8 *param_4,tagPOINT *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar5;
  undefined8 uVar4;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int local_70;
  void *local_6c;
  undefined1 auStack_68 [4];
  void *local_64;
  uint local_60 [2];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  
  piVar5 = (int *)0x0;
  if (param_1 != (IDirect3DSurface8 *)0x0) {
    piVar5 = (int *)___dynamic_cast(param_1,&IDirect3DSurface8::typeinfo,
                                    &IDirect3DSurface8_Mac::typeinfo,0xffffffffffffffff);
  }
  if (piVar5 == (int *)0x0) {
    uVar4 = 0xffffffff8876086c;
  }
  else {
    piVar6 = (int *)0x0;
    if (param_4 != (IDirect3DSurface8 *)0x0) {
      piVar6 = (int *)___dynamic_cast(param_4,&IDirect3DSurface8::typeinfo,
                                      &IDirect3DSurface8_Mac::typeinfo,0xffffffffffffffff);
    }
    if (piVar6 == (int *)0x0) {
      uVar4 = 0xffffffff8876086c;
    }
    else if (piVar5[10] == piVar6[10]) {
      if (((param_3 == 0) && (param_2 == (tagRECT *)0x0)) && (param_5 == (tagPOINT *)0x0)) {
        if ((piVar5[0xb] != piVar6[0xb]) || (piVar5[0xc] != piVar6[0xc])) {
          return 0xffffffff8876086c;
        }
        (**(code **)(*piVar5 + 0x70))(piVar5,&local_70,0,0x10);
        (**(code **)(*piVar6 + 0x70))(piVar6,auStack_68,0,0);
        _memcpy(local_64,local_6c,local_70 * piVar5[0xb] * piVar5[0xc]);
        (**(code **)(*piVar5 + 0x74))(piVar5);
        (**(code **)(*piVar6 + 0x74))(piVar6);
      }
      else {
        (**(code **)(*piVar5 + 0x70))(piVar5,local_60,0,0x10);
        (**(code **)(*piVar5 + 0x74))(piVar5);
        uVar1 = piVar5[0xb];
        for (uVar7 = 0; uVar7 < param_3; uVar7 = uVar7 + 1) {
          (**(code **)(*piVar5 + 0x70))(piVar5,&local_58,param_2,0x10);
          local_44 = *(int *)((int)param_5 + 4);
          local_40 = *(int *)param_5 + (*(int *)(param_2 + 8) - *(int *)param_2);
          local_48 = local_44 + (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4));
          (**(code **)(*piVar6 + 0x70))(piVar6,&local_50,&local_48,0);
          iVar2 = *(int *)param_2;
          iVar3 = *(int *)(param_2 + 8);
          for (iVar8 = 0; iVar8 < *(int *)(param_2 + 0xc) - *(int *)(param_2 + 4); iVar8 = iVar8 + 1
              ) {
            _memcpy((void *)(local_4c + iVar8 * local_50),(void *)(local_54 + iVar8 * local_58),
                    (local_60[0] / uVar1) * (iVar3 - iVar2));
          }
          (**(code **)(*piVar5 + 0x74))(piVar5);
          (**(code **)(*piVar6 + 0x74))(piVar6);
          param_2 = param_2 + 0x10;
          param_5 = (tagPOINT *)((int)param_5 + 8);
        }
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffff8876086c;
    }
  }
  return uVar4;
}


