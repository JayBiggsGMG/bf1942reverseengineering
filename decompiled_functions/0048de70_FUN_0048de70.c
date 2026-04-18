// Function: FUN_0048de70
// Address: 0048de70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_0048de70(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 unaff_EDI;
  int iVar11;
  undefined4 uVar12;
  undefined4 *unaff_retaddr;
  int local_1d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1cc [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_198 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_194 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [12];
  undefined1 local_184 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_178 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_16c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [12];
  undefined1 auStack_13c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [236];
  int iStack_8;
  undefined4 *puStack_4;
  
  if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x1c)) {
    local_1d0 = param_1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (param_2,(uint)local_184,0);
    piVar4 = (int *)(**(code **)(*DAT_0097d76c + 0x48))(DAT_008dcc08,local_184);
    if (piVar4 == (int *)0x0) {
      iVar11 = *DAT_0097d76c;
      FUN_00580eb0(auStack_13c,&DAT_008c3914,param_4,param_4);
      uVar5 = std::operator+(abStack_120,abStack_190);
      piVar4 = (int *)(**(code **)(iVar11 + 0x48))(DAT_008dcc08,uVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148);
      if (piVar4 == (int *)0x0) {
        iVar11 = 0;
        do {
          iVar2 = *DAT_0097d76c;
          FUN_00580eb0(abStack_180,&DAT_008c3914,iVar11,param_4);
          uVar5 = std::operator+(abStack_f4,abStack_19c);
          piVar4 = (int *)(**(code **)(iVar2 + 0x48))(DAT_008dcc08,uVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180)
          ;
          iVar11 = iVar11 + 1;
        } while (piVar4 == (int *)0x0);
      }
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x18))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_190,pbVar6);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1ac,"MultiPlayerFreeCamera");
    iVar11 = (**(code **)(*DAT_0097d768 + 0x2c))(abStack_1ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b0);
    if (iVar11 != 0) {
      if (*(char *)(param_1 + 0x299) == '\x01') {
        if (*(float *)(param_1 + 0x2a0) < *(float *)(param_1 + 0x2a8) ==
            (*(float *)(param_1 + 0x2a0) == *(float *)(param_1 + 0x2a8))) {
          fVar1 = *(float *)(param_1 + 0x2a0);
        }
        else {
          fVar1 = *(float *)(param_1 + 0x2ac) + *(float *)(param_1 + 0x2a8);
        }
      }
      else {
        fVar1 = *(float *)(param_1 + 0x29c);
      }
      fVar3 = _DAT_008d1a54;
      if ((fVar1 <= _DAT_008d1a54) && (fVar3 = fVar1, fVar1 < _DAT_008c41ac)) {
        fVar3 = _DAT_008c41ac;
      }
      piVar4[0x30] = (int)fVar3;
      if ((iStack_8 == 0) || (iVar11 = iStack_8, *(char *)(param_1 + 0x380) == '\x01')) {
        iVar11 = (**(code **)(*DAT_0097d76c + 0x60))
                           (*(undefined4 *)(param_1 + 900),*(undefined4 *)(param_1 + 0x388));
      }
      FUN_00407600(iVar11);
      uVar7 = (**(code **)(*DAT_009a9390 + 0xc))(piVar4);
      uVar5 = puStack_4[2];
      uVar12 = *puStack_4;
      uVar10 = puStack_4[1];
      if ((char)param_2 == '\0') {
        puVar8 = (undefined4 *)FUN_004422b0(piVar4[0x2b]);
        uVar12 = *puVar8;
        uVar10 = puVar8[1];
        uVar5 = puVar8[2];
      }
      piVar9 = (int *)FUN_0048d2c0(unaff_EDI,uVar12,uVar10,uVar5,*unaff_retaddr,unaff_retaddr[1],
                                   unaff_retaddr[2],1,(uVar7 & 0xffff) + 1);
      if (piVar9 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1d0,"");
        iVar11 = FUN_005821a0(4,&local_1d0,0,abStack_1b4);
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00580eb0(abStack_10c,"Failed to create default entryPointObject");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar11 + 0x40),pbVar6
                       );
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_1d0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_160,abStack_198);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (abStack_160,"_Camera");
      (**(code **)(*piVar9 + 0x30))(abStack_160);
      FUN_00407650(piVar9);
      FUN_00407660(piVar9);
      (**(code **)(*piVar4 + 0x3c))(piVar9,0xffffffff);
      piVar4[0x31] = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe24,"USSoldier");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (piVar4 + 0x1e),
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffe24);
      *(undefined1 *)((int)piVar4 + 0xa9) = 0;
      if ((char)iStack_8 == '\0') {
        *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + 1;
      }
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_16c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a4);
      return piVar4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1cc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b0,"");
    iVar11 = FUN_005821a0(4,abStack_1b0,0,abStack_1cc);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_178,"MultiPlayerFreeCamera template not found");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar11 + 0x40),pbVar6);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_178);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_194);
  }
  return (int *)0x0;
}


