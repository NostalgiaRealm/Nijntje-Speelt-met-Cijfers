
/* ==== FUN_00451a95 @ 00451a95 ==== 
 * signature: undefined __register FUN_00451a95(int param_1, int param_2, undefined4 param_3)
 * body: 00451a95-00451aaa
 */

void FUN_00451a95(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00451808(param_1,param_2,param_3);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  return;
}


