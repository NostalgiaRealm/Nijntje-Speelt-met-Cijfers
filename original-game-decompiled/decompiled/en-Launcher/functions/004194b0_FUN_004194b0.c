
/* ==== FUN_004194b0 @ 004194b0 ==== 
 * signature: undefined __register FUN_004194b0(int * param_1, int param_2, undefined4 param_3)
 * body: 004194b0-004194ef
 */

void FUN_004194b0(int *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || (param_1[5] <= param_2)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  (**(code **)(*param_1 + 0x84))();
  *(undefined4 *)(param_1[4] + 4 + param_2 * 8) = param_3;
  (**(code **)(*param_1 + 0x80))();
  return;
}


