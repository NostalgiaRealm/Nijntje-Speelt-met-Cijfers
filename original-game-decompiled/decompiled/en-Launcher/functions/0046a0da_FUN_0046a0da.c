
/* ==== FUN_0046a0da @ 0046a0da ==== 
 * signature: undefined __register FUN_0046a0da(float * param_1)
 * body: 0046a0da-0046a0db
 */

void FUN_0046a0da(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  
  iVar8 = 7;
  pfVar9 = param_1;
  do {
    fVar4 = *pfVar9 - pfVar9[7];
    fVar1 = pfVar9[6];
    fVar2 = pfVar9[2];
    fVar3 = pfVar9[4];
    fVar5 = *pfVar9 + pfVar9[7] + pfVar9[3] + pfVar9[4];
    fVar6 = (*pfVar9 + pfVar9[7]) - (pfVar9[3] + pfVar9[4]);
    fVar7 = pfVar9[1] + pfVar9[6] + pfVar9[2] + pfVar9[5];
    *pfVar9 = fVar5 + fVar7;
    pfVar9[4] = fVar5 - fVar7;
    fVar5 = (((pfVar9[1] + pfVar9[6]) - (pfVar9[2] + pfVar9[5])) + fVar6) * 0.70710677;
    pfVar9[2] = fVar6 + fVar5;
    pfVar9[6] = fVar6 - fVar5;
    fVar3 = (pfVar9[3] - fVar3) + (fVar2 - pfVar9[5]);
    fVar5 = (pfVar9[1] - fVar1) + fVar4;
    fVar6 = (fVar3 - fVar5) * 0.38268343;
    fVar3 = fVar3 * 0.5411961 + fVar6;
    fVar6 = fVar5 * 1.306563 + fVar6;
    fVar1 = ((fVar2 - pfVar9[5]) + (pfVar9[1] - fVar1)) * 0.70710677;
    fVar2 = fVar4 + fVar1;
    fVar4 = fVar4 - fVar1;
    pfVar9[5] = fVar4 + fVar3;
    pfVar9[3] = fVar4 - fVar3;
    pfVar9[1] = fVar2 + fVar6;
    pfVar9[7] = fVar2 - fVar6;
    pfVar9 = pfVar9 + 8;
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  iVar8 = 7;
  do {
    fVar4 = *param_1 - param_1[0x38];
    fVar1 = param_1[0x30];
    fVar2 = param_1[0x10];
    fVar3 = param_1[0x20];
    fVar5 = *param_1 + param_1[0x38] + param_1[0x18] + param_1[0x20];
    fVar6 = (*param_1 + param_1[0x38]) - (param_1[0x18] + param_1[0x20]);
    fVar7 = param_1[8] + param_1[0x30] + param_1[0x10] + param_1[0x28];
    *param_1 = fVar5 + fVar7;
    param_1[0x20] = fVar5 - fVar7;
    fVar5 = (((param_1[8] + param_1[0x30]) - (param_1[0x10] + param_1[0x28])) + fVar6) * 0.70710677;
    param_1[0x10] = fVar6 + fVar5;
    param_1[0x30] = fVar6 - fVar5;
    fVar3 = (param_1[0x18] - fVar3) + (fVar2 - param_1[0x28]);
    fVar5 = (param_1[8] - fVar1) + fVar4;
    fVar6 = (fVar3 - fVar5) * 0.38268343;
    fVar3 = fVar3 * 0.5411961 + fVar6;
    fVar6 = fVar5 * 1.306563 + fVar6;
    fVar1 = ((fVar2 - param_1[0x28]) + (param_1[8] - fVar1)) * 0.70710677;
    fVar2 = fVar4 + fVar1;
    fVar4 = fVar4 - fVar1;
    param_1[0x28] = fVar4 + fVar3;
    param_1[0x18] = fVar4 - fVar3;
    param_1[8] = fVar2 + fVar6;
    param_1[0x38] = fVar2 - fVar6;
    param_1 = param_1 + 1;
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  return;
}


