// Function: FUN_0066b300
// Address: 0066b300


/* WARNING: Type propagation algorithm not settling */

void __fastcall
FUN_0066b300(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,int param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  double local_1a0;
  double local_198;
  double local_190;
  undefined4 local_188;
  undefined4 local_184;
  double local_180;
  double local_178;
  double local_170;
  undefined4 local_168;
  undefined4 local_164;
  double local_160;
  double local_158;
  double local_150;
  undefined4 local_148;
  undefined4 local_144;
  double local_140;
  double local_138;
  double local_130;
  undefined4 local_128;
  undefined4 local_124;
  double local_120;
  double local_118;
  double local_110 [33];
  
  local_120 = (double)*param_1;
  local_118 = (double)param_1[1];
  local_110[0] = (double)param_1[2];
  local_140 = (double)*param_5;
  local_1c0 = 0;
  local_1bc = 0;
  local_138 = (double)param_5[1];
  local_130 = (double)param_5[2];
  local_1b8 = 0;
  local_1a0 = (double)*param_4;
  local_1b4 = 0;
  local_1b0 = 0;
  local_198 = (double)param_4[1];
  local_190 = (double)param_4[2];
  local_1ac = 0;
  local_180 = (double)*param_3;
  local_1a8 = 0;
  local_1a4 = 0x3ff00000;
  local_178 = (double)param_3[1];
  local_170 = (double)param_3[2];
  local_160 = (double)*param_2;
  local_158 = (double)param_2[1];
  local_150 = (double)param_2[2];
  local_1e0 = 0;
  local_1dc = 0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1cc = 0;
  local_1c8 = 0;
  local_1c4 = 0x3ff00000;
  local_128 = 0;
  local_124 = 0x3ff00000;
  local_188 = 0;
  local_184 = 0x3ff00000;
  local_168 = 0;
  local_164 = 0x3ff00000;
  local_148 = 0;
  local_144 = 0x3ff00000;
  FUN_0066ab10(&local_1a0,&local_140,&local_120,0,0,&local_1c0,&local_1e0);
  FUN_0066aa60();
  FUN_00692ff0(local_110 + 1);
  FUN_0066aa60();
  FUN_00692ff0(local_110 + 0x11);
  iVar1 = 8;
  pfVar3 = (float *)(param_7 + 4);
  pfVar4 = (float *)(param_6 + 0xc);
  iVar5 = 0x10;
  iVar6 = 0x18;
  do {
    pfVar4[-3] = (float)*(double *)((int)local_110 + iVar1);
    iVar2 = iVar1 + 0x20;
    pfVar3[-1] = (float)*(double *)((int)local_110 + iVar1 + 0x80U);
    *(float *)((param_6 - param_7) + (int)pfVar3) = (float)*(double *)((int)local_110 + iVar1 + 8U);
    *pfVar3 = (float)*(double *)((int)local_110 + iVar1 + 0x88U);
    pfVar4[-1] = (float)*(double *)((int)local_110 + iVar5 + 8U);
    pfVar3[1] = (float)*(double *)((int)local_110 + iVar5 + 0x88U);
    *pfVar4 = (float)*(double *)((int)local_110 + iVar6 + 8U);
    pfVar3[2] = (float)*(double *)((int)local_110 + iVar6 + 0x88U);
    iVar1 = iVar2;
    pfVar3 = pfVar3 + 4;
    pfVar4 = pfVar4 + 4;
    iVar5 = iVar5 + 0x20;
    iVar6 = iVar6 + 0x20;
  } while (iVar2 < 0x88);
  return;
}


