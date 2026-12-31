
/* ==== FUN_004626c5 @ 004626c5 ==== 
 * signature: undefined __register FUN_004626c5(int param_1, int param_2, short * param_3, int param_4, int * param_5)
 * body: 004626c5-004626c7
 */

void FUN_004626c5(int param_1,int param_2,short *param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int aiStack_ac [16];
  int aiStack_6c [8];
  int aiStack_4c [8];
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_24 = *(int *)(param_1 + 0x144) + 0x80;
  piStack_20 = *(int **)(param_2 + 0x50);
  piVar2 = aiStack_ac;
  iStack_28 = 8;
  do {
    if (iStack_28 != 4) {
      if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
         (((param_3[0x28] == 0 && (param_3[0x30] == 0)) && (param_3[0x38] == 0)))) {
        iVar3 = (int)*param_3 * *piStack_20 * 4;
        *piVar2 = iVar3;
        piVar2[8] = iVar3;
        piVar2[0x10] = iVar3;
        piVar2[0x18] = iVar3;
      }
      else {
        iVar4 = (int)*param_3 * *piStack_20 * 0x4000;
        iVar3 = (int)param_3[0x10] * piStack_20[0x10] * 0x3b21 +
                (int)param_3[0x30] * piStack_20[0x30] * -0x187e;
        iStack_8 = iVar3 + iVar4;
        iStack_c = iVar4 - iVar3;
        iStack_10 = (int)param_3[0x38] * piStack_20[0x38];
        iStack_14 = (int)param_3[0x28] * piStack_20[0x28];
        iStack_18 = (int)param_3[0x18] * piStack_20[0x18];
        iStack_1c = (int)param_3[8] * piStack_20[8];
        iVar4 = iStack_10 * -0x6c2 + iStack_14 * 0x2e75 + iStack_18 * -0x4587 + iStack_1c * 0x21f9;
        iVar3 = iStack_10 * -0x1050 + iStack_14 * -0x133e + iStack_18 * 0x1ccd + iStack_1c * 0x5203;
        *piVar2 = iStack_8 + iVar3 + 0x800 >> 0xc;
        piVar2[0x18] = (iStack_8 - iVar3) + 0x800 >> 0xc;
        piVar2[8] = iStack_c + iVar4 + 0x800 >> 0xc;
        piVar2[0x10] = (iStack_c - iVar4) + 0x800 >> 0xc;
      }
    }
    param_3 = param_3 + 1;
    piStack_20 = piStack_20 + 1;
    piVar2 = piVar2 + 1;
    iStack_28 = iStack_28 + -1;
  } while (0 < iStack_28);
  piVar2 = aiStack_ac;
  iStack_28 = 0;
  piStack_2c = param_5;
  do {
    puVar5 = (undefined1 *)(*piStack_2c + param_4);
    if (((piVar2[1] == 0) && (piVar2[2] == 0)) &&
       ((piVar2[3] == 0 && (((piVar2[5] == 0 && (piVar2[6] == 0)) && (piVar2[7] == 0)))))) {
      uVar1 = *(undefined1 *)(iStack_24 + (*piVar2 + 0x10 >> 5 & 0x3ffU));
      *puVar5 = uVar1;
      puVar5[1] = uVar1;
      puVar5[2] = uVar1;
      puVar5[3] = uVar1;
    }
    else {
      iStack_c = piVar2[2] * 0x3b21 + piVar2[6] * -0x187e;
      iStack_8 = iStack_c + *piVar2 * 0x4000;
      iStack_c = *piVar2 * 0x4000 - iStack_c;
      iStack_10 = piVar2[7];
      iStack_14 = piVar2[5];
      iStack_18 = piVar2[3];
      iStack_1c = piVar2[1];
      iVar4 = iStack_10 * -0x6c2 + iStack_14 * 0x2e75 + iStack_18 * -0x4587 + iStack_1c * 0x21f9;
      iVar3 = iStack_10 * -0x1050 + iStack_14 * -0x133e + iStack_18 * 0x1ccd + iStack_1c * 0x5203;
      *puVar5 = *(undefined1 *)(iStack_24 + (iStack_8 + iVar3 + 0x40000 >> 0x13 & 0x3ffU));
      puVar5[3] = *(undefined1 *)(iStack_24 + ((iStack_8 - iVar3) + 0x40000 >> 0x13 & 0x3ffU));
      puVar5[1] = *(undefined1 *)(iStack_24 + (iStack_c + iVar4 + 0x40000 >> 0x13 & 0x3ffU));
      puVar5[2] = *(undefined1 *)(iStack_24 + ((iStack_c - iVar4) + 0x40000 >> 0x13 & 0x3ffU));
    }
    piVar2 = piVar2 + 8;
    iStack_28 = iStack_28 + 1;
    piStack_2c = piStack_2c + 1;
  } while (iStack_28 < 4);
  return;
}


