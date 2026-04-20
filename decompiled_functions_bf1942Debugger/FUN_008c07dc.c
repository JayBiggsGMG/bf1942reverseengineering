/*
 * Program: BF1942_r.exe
 * Function: FUN_008c07dc
 * Entry: 008c07dc
 * Naming: address-based
 */


void FUN_008c07dc(float *param_1,uint param_2,float param_3,float param_4)

{
  float fVar1;
  uint uVar2;
  float *in_ECX;
  uint uStack_c;
  
  if (param_2 < 0x29) {
    uVar2 = 6;
    do {
      uStack_c = uVar2;
      switch((&switchD_008c07f5::switchdataD_008c0999)[param_2]) {
      case (undefined *)0x8c07fc:
        in_ECX[1] = param_3 * param_1[1] + in_ECX[1];
        in_ECX[6] = param_4 * in_ECX[6];
        fVar1 = param_1[1];
        goto LAB_008c0815;
      case (undefined *)0x8c081e:
        in_ECX[2] = param_3 * param_1[2] + in_ECX[2];
        in_ECX[7] = param_4 * in_ECX[7];
        fVar1 = param_1[2];
LAB_008c0815:
        param_3 = param_3 * fVar1;
        uStack_c = 0;
        goto LAB_008c0978;
      case (undefined *)0x8c0839:
        in_ECX[3] = param_3 * param_1[3] + in_ECX[3];
        in_ECX[8] = param_4 * in_ECX[8];
        fVar1 = param_1[3];
        goto LAB_008c0852;
      case (undefined *)0x8c085c:
        in_ECX[4] = param_3 * param_1[4] + in_ECX[4];
        in_ECX[9] = param_4 * in_ECX[9];
        fVar1 = param_1[4];
LAB_008c0852:
        param_3 = param_3 * fVar1;
        uStack_c = 1;
        goto LAB_008c0978;
      case (undefined *)0x8c0877:
        fVar1 = param_1[5];
        goto LAB_008c087f;
      case (undefined *)0x8c087c:
        fVar1 = param_1[6];
LAB_008c087f:
        uStack_c = 2;
        break;
      case (undefined *)0x8c0886:
        fVar1 = param_1[7];
        goto LAB_008c08ac;
      case (undefined *)0x8c088b:
        fVar1 = param_1[8];
        goto LAB_008c08c5;
      case (undefined *)0x8c0890:
        fVar1 = param_1[9];
        goto LAB_008c08ac;
      case (undefined *)0x8c0895:
        fVar1 = param_1[10];
        goto LAB_008c08c5;
      case (undefined *)0x8c089a:
        fVar1 = param_1[0xb];
        goto LAB_008c08a2;
      case (undefined *)0x8c089f:
        fVar1 = param_1[0xc];
LAB_008c08a2:
        uStack_c = 7;
        break;
      case (undefined *)0x8c08a9:
        fVar1 = param_1[0xd];
LAB_008c08ac:
        uStack_c = 3;
        break;
      case (undefined *)0x8c08b3:
        fVar1 = param_1[0xe];
        goto LAB_008c08bb;
      case (undefined *)0x8c08b8:
        fVar1 = param_1[0x10];
LAB_008c08bb:
        uStack_c = 8;
        break;
      case (undefined *)0x8c08c2:
        fVar1 = param_1[0xf];
LAB_008c08c5:
        uStack_c = 4;
        break;
      case (undefined *)0x8c08cc:
        fVar1 = param_1[0x11];
        goto LAB_008c08d4;
      case (undefined *)0x8c08d1:
        fVar1 = param_1[0x12];
LAB_008c08d4:
        uStack_c = 0xb;
        break;
      case (undefined *)0x8c08db:
        fVar1 = param_1[0x13];
        goto LAB_008c08e3;
      case (undefined *)0x8c08e0:
        fVar1 = param_1[0x14];
LAB_008c08e3:
        uStack_c = 0xc;
        break;
      case (undefined *)0x8c08ea:
        fVar1 = param_1[0x15];
        goto LAB_008c08f2;
      case (undefined *)0x8c08ef:
        fVar1 = param_1[0x16];
LAB_008c08f2:
        uStack_c = 0xd;
        break;
      case (undefined *)0x8c08f6:
        fVar1 = param_1[0x17];
        goto LAB_008c08fe;
      case (undefined *)0x8c08fb:
        fVar1 = param_1[0x18];
LAB_008c08fe:
        uStack_c = 0xe;
        break;
      case (undefined *)0x8c0902:
        fVar1 = param_1[0x19];
        goto LAB_008c090a;
      case (undefined *)0x8c0907:
        fVar1 = param_1[0x1a];
LAB_008c090a:
        uStack_c = 0x10;
        break;
      case (undefined *)0x8c090e:
        fVar1 = param_1[0x1b];
        goto LAB_008c0916;
      case (undefined *)0x8c0913:
        fVar1 = param_1[0x1c];
LAB_008c0916:
        uStack_c = 0xf;
        break;
      case (undefined *)0x8c091a:
        fVar1 = param_1[0x1d];
        goto LAB_008c092f;
      case (undefined *)0x8c091f:
        fVar1 = param_1[0x1e];
        goto LAB_008c092f;
      case (undefined *)0x8c0924:
        fVar1 = param_1[0x1f];
        goto LAB_008c092f;
      case (undefined *)0x8c0929:
        fVar1 = param_1[0x20];
LAB_008c092f:
        uStack_c = 5;
        break;
      case (undefined *)0x8c0933:
        fVar1 = param_1[0x21];
        break;
      case (undefined *)0x8c093b:
        fVar1 = param_1[0x22];
        break;
      case (undefined *)0x8c0943:
        fVar1 = param_1[0x23];
        break;
      case (undefined *)0x8c094b:
        fVar1 = param_1[0x24];
        break;
      case (undefined *)0x8c0953:
        fVar1 = param_1[0x25];
        break;
      case (undefined *)0x8c095b:
        fVar1 = param_1[0x26];
        break;
      case (undefined *)0x8c0965:
        fVar1 = param_1[0x27];
        goto LAB_008c0973;
      case (undefined *)0x8c096d:
        fVar1 = param_1[0x28];
LAB_008c0973:
        uStack_c = 0x26;
        break;
      case (undefined *)0x8c0988:
        *in_ECX = param_3 * *param_1 + *in_ECX;
        in_ECX[5] = param_4 * in_ECX[5];
        return;
      }
      param_3 = fVar1 * param_3;
LAB_008c0978:
      param_2 = uStack_c;
    } while (uStack_c < 0x29);
  }
  return;
}


