
/* ==== FUN_00401e25 @ 00401e25 ==== 
 * signature: undefined __register FUN_00401e25(uint * param_1, uint param_2)
 * body: 00401e25-00401e27
 */

void FUN_00401e25(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  
  param_1[2] = param_2;
  *(uint *)((int)param_1 + (param_2 - 4)) = param_2;
  if ((int)param_2 < 0x1001) {
    if ((int)param_2 < 0) {
      param_2 = param_2 + 3;
    }
    puVar1 = *(uint **)(DAT_00484624 + -0xc + ((int)param_2 >> 2) * 4);
    if (puVar1 == (uint *)0x0) {
      *(uint **)(DAT_00484624 + -0xc + ((int)param_2 >> 2) * 4) = param_1;
      param_1[1] = (uint)param_1;
      *param_1 = (uint)param_1;
    }
    else {
      uVar2 = *puVar1;
      param_1[1] = (uint)puVar1;
      *param_1 = uVar2;
      *puVar1 = (uint)param_1;
      *(uint **)(uVar2 + 4) = param_1;
    }
  }
  else {
    if ((0x3bff < (int)param_2) && (cVar4 = FUN_00401d78(param_1,param_2), cVar4 != '\0')) {
      return;
    }
    puVar1 = DAT_00484618;
    uVar2 = *DAT_00484618;
    puVar3 = param_1;
    param_1[1] = (uint)DAT_00484618;
    DAT_00484618 = puVar3;
    *param_1 = uVar2;
    *puVar1 = (uint)param_1;
    *(uint **)(uVar2 + 4) = param_1;
  }
  return;
}


