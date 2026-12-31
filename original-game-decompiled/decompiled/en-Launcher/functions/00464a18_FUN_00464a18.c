
/* ==== FUN_00464a18 @ 00464a18 ==== 
 * signature: undefined __register FUN_00464a18(int * param_1, int param_2, uint param_3)
 * body: 00464a18-00464abe
 */

void FUN_00464a18(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  
  iVar1 = param_1[0x6e];
  uVar2 = *(int *)(param_1[1] + 0x30) - 0x14;
  if ((int)uVar2 < (int)param_3) {
    param_3 = uVar2;
  }
  if (param_3 == 0) {
    pcVar3 = FUN_00464284;
    if ((param_2 == 0xe0) || (param_2 == 0xee)) {
      pcVar3 = FUN_00463e1c;
    }
  }
  else {
    pcVar3 = FUN_00463f88;
    if ((param_2 == 0xe0) && (param_3 < 0xe)) {
      param_3 = 0xe;
    }
    else if ((param_2 == 0xee) && (param_3 < 0xc)) {
      param_3 = 0xc;
    }
  }
  if (param_2 == 0xfe) {
    *(code **)(iVar1 + 0x1c) = pcVar3;
    *(uint *)(iVar1 + 0x60) = param_3;
    return;
  }
  if ((0xdf < param_2) && (param_2 < 0xf0)) {
    *(code **)(iVar1 + -0x360 + param_2 * 4) = pcVar3;
    *(uint *)(iVar1 + -0x31c + param_2 * 4) = param_3;
    return;
  }
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0x44;
  *(int *)(iVar1 + 0x18) = param_2;
  (**(code **)*param_1)();
  return;
}


