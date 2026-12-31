
/* ==== FUN_00419454 @ 00419454 ==== 
 * signature: undefined __register FUN_00419454(int * param_1, int param_2, undefined4 * param_3)
 * body: 00419454-004194ae
 */

void FUN_00419454(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[7] != '\0') {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483974,0);
  }
  if ((param_2 < 0) || (param_1[5] <= param_2)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  (**(code **)(*param_1 + 0x84))();
  FUN_0040421c((int *)(param_1[4] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x80))();
  return;
}


