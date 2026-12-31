
/* ==== FUN_00419140 @ 00419140 ==== 
 * signature: undefined __register FUN_00419140(int * param_1, int param_2)
 * body: 00419140-004191a8
 */

void FUN_00419140(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[5] <= param_2)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  (**(code **)(*param_1 + 0x84))();
  FUN_00404d88((int *)(param_1[4] + param_2 * 8),"\x0e\vTStringItem\b");
  param_1[5] = param_1[5] + -1;
  if (param_2 < param_1[5]) {
    FUN_00402910((undefined4 *)(param_1[4] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[4] + param_2 * 8),(param_1[5] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x80))();
  return;
}


