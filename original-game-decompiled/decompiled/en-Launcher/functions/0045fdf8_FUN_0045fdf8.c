
/* ==== FUN_0045fdf8 @ 0045fdf8 ==== 
 * signature: undefined __register FUN_0045fdf8(int * param_1, int param_2)
 * body: 0045fdf8-0045fe5c
 */

void FUN_0045fdf8(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x6a];
  if (param_2 == 0) {
    if (*(int *)(param_1[0x71] + 8) == 0) {
      *(code **)(iVar1 + 4) = FUN_0045fe60;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_0045fed8;
      FUN_0045faf0((int)param_1);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return;
  }
  if (param_2 != 2) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
    return;
  }
  *(code **)(iVar1 + 4) = FUN_00460000;
  return;
}


