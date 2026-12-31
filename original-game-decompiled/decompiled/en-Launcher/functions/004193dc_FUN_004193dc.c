
/* ==== FUN_004193dc @ 004193dc ==== 
 * signature: undefined __register FUN_004193dc(int * param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 004193dc-00419453
 */

void FUN_004193dc(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x84))();
  if (param_1[5] == param_1[6]) {
    FUN_00419308(param_1);
  }
  if (param_2 < param_1[5]) {
    FUN_00402910((undefined4 *)(param_1[4] + param_2 * 8),
                 (undefined4 *)(param_1[4] + 8 + param_2 * 8),(param_1[5] - param_2) * 8);
  }
  piVar1 = (int *)(param_1[4] + param_2 * 8);
  *piVar1 = 0;
  piVar1[1] = param_4;
  FUN_0040421c(piVar1,param_3);
  param_1[5] = param_1[5] + 1;
  (**(code **)(*param_1 + 0x80))();
  return;
}


