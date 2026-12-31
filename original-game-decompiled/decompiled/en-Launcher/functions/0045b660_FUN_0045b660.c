
/* ==== FUN_0045b660 @ 0045b660 ==== 
 * signature: undefined __register FUN_0045b660(int * param_1)
 * body: 0045b660-0045b696
 */

void FUN_0045b660(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  param_1[0x69] = (int)puVar1;
  *puVar1 = FUN_0045b484;
  puVar1[1] = FUN_0045b5d8;
  puVar1[2] = 0;
  FUN_0045b270(param_1);
  return;
}


