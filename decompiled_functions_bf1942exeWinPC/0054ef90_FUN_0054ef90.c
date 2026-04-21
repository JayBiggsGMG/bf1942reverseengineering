// Function: FUN_0054ef90
// Address: 0054ef90


void __thiscall
FUN_0054ef90(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  char *_Filename;
  FILE *_File;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *_Mode;
  int local_dc;
  int local_d8;
  int local_d4;
  char *local_d0;
  char *local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  char local_50 [80];
  
  _Mode = "wb";
  local_c8 = param_1;
  _Filename = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_2);
  _File = fopen(_Filename,_Mode);
  if (_File != (FILE *)0x0) {
    local_cc = (char *)0x1;
    fwrite(&local_cc,4,1,_File);
    if (*(int *)(param_1 + 0x234) == 0) {
      local_dc = 0;
    }
    else {
      local_dc = *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234) >> 5;
    }
    fwrite(&local_dc,4,1,_File);
    local_d8 = 0;
    if (0 < local_dc) {
      local_d4 = 0;
      do {
        sprintf(local_50,"bone%d",local_d8);
        local_d0 = local_50;
        do {
          cVar1 = *local_d0;
          local_d0 = local_d0 + 1;
        } while (cVar1 != '\0');
        local_d0 = local_d0 + (1 - (int)(local_50 + 1));
        fwrite(&local_d0,2,1,_File);
        fwrite(local_50,(uint)local_d0 & 0xffff,1,_File);
        local_c4 = 0xffff;
        fwrite(&local_c4,2,1,_File);
        puVar2 = (undefined4 *)
                 (**(code **)(*(int *)(param_1 + 0x1e4) + 0x20))
                           (*(undefined4 *)(local_d4 + *(int *)(param_1 + 0x234)));
        puVar4 = auStack_90;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
        }
        uStack_c0 = auStack_90[0];
        uStack_b4 = uStack_60;
        uStack_bc = uStack_80;
        uStack_b8 = uStack_70;
        uStack_a8 = uStack_6c;
        uStack_b0 = auStack_90[1];
        uStack_ac = uStack_7c;
        uStack_9c = uStack_78;
        uStack_a4 = uStack_5c;
        uStack_a0 = auStack_90[2];
        uStack_98 = uStack_68;
        uStack_94 = uStack_58;
        fwrite(&uStack_c0,4,0xc,_File);
        local_d8 = local_d8 + 1;
        local_d4 = local_d4 + 0x20;
        param_1 = local_c8;
      } while (local_d8 < local_dc);
    }
    fclose(_File);
  }
  return;
}


